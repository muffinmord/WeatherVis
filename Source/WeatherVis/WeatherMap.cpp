#include "WeatherMap.h"
#include "Components/SceneComponent.h"
#include "GeoReferencingSystem.h"
#include "GeographicCoordinates.h"
#include "NiagaraSystem.h"
#include "NiagaraFunctionLibrary.h"
#include "EngineUtils.h"
#include <limits>
#include <eccodes.h>

AWeatherMap::AWeatherMap() {
	
	USceneComponent* Root =CreateDefaultSubobject<USceneComponent>(TEXT("Root"));
	RootComponent = Root;
	
	HeatMapPlane = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("HeatMapPlane"));
	HeatMapPlane->SetupAttachment(RootComponent);
	
	NiagaraWindComponent = CreateDefaultSubobject<UNiagaraComponent>(TEXT("NiagaraWindComponent"));
	NiagaraWindComponent->SetupAttachment(RootComponent);
}

void AWeatherMap::BeginPlay() {
	
	Super::BeginPlay();
	
	if (!NiagaraWind) {
		UE_LOG(LogTemp, Error, TEXT("NiagaraWind System is NULL!"));
		return;
	}
	NiagaraWindComponent->SetAsset(NiagaraWind);
	NiagaraWindComponent->AttachToComponent(GetWorld()->GetFirstPlayerController()->GetPawn()->GetRootComponent(),
		FAttachmentTransformRules::SnapToTargetNotIncludingScale
	);
	NiagaraWindComponent->SetRelativeLocation(FVector(0.0f, 0.0f, 0.0f));
	NiagaraWindComponent->Activate(true);
	UE_LOG(LogTemp, Warning, TEXT("Rain Niagara: Asset=%s | Registered=%d | Active=%d"),
		*GetNameSafe(NiagaraWindComponent->GetAsset()),
		NiagaraWindComponent->IsRegistered(), NiagaraWindComponent->IsActive()
	);
	
	if (!GeoReferencingSystem) {
		for (TActorIterator<AGeoReferencingSystem> const It(GetWorld()); It;) {
			GeoReferencingSystem = *It;
			break;
		}
	}
	LoadGribData();
	BuildHeatMap();
	PlayWeatherAnimation();
}

void AWeatherMap::EndPlay(
	const EEndPlayReason::Type EndPlayReason) {
	UE_LOGFMT(LogTemp, Warning, "WeatherMap EndPlay: Reason={Reason}", EndPlayReason);
	if (UWorld* World = GetWorld()) {
		World->GetTimerManager().ClearTimer(AnimationTimer);
	}
	IsPlaying = false;
	Super::EndPlay(EndPlayReason);
}

void AWeatherMap::LoadGribData() {
	
	const FString DatasetPath = TEXT(
		"/home/selina/Documents/Unreal Projects/TemperatureVis/Source/ThirdParty/GR2Dataset/"
		);

	TArray<FString> GribFiles;
	IFileManager::Get().FindFilesRecursive(GribFiles, *DatasetPath,TEXT("*.gr2"),
		true,false);

    if (GribFiles.IsEmpty()) {
        UE_LOG(LogTemp, Error, TEXT("GRIB files not found"));
        return;
    }
	TMap<int64, FDataFrame> Frames;
	bool AreCoordinatesLoaded = false;
	
	for (const FString& FilePath : GribFiles) {
		const FTCHARToUTF8 UTF8Path(*FilePath);
		FILE* Gr2File = fopen(UTF8Path.Get(), "rb");

	    if (!Gr2File) {
	        UE_LOG(LogTemp, Error, TEXT("Could not open GRIB file"));
	        return;
	    }
		UE_LOGFMT(LogTemp, Display, "Reading GRIB file: {Path}", FilePath);	

	    while (true) {
	        int Error = 0;
	        codes_handle* Handle = codes_grib_handle_new_from_file(nullptr, Gr2File, &Error);

	        if (!Handle){
	            break;
	        }
    		char ShortName[128] = {};
	        size_t NameLength = sizeof(ShortName);

	        if (codes_get_string(
	            Handle,
	            "shortName",
	            ShortName,
	            &NameLength) != CODES_SUCCESS)
	        {
	            codes_handle_delete(Handle);
	            continue;
	        }

    		if (strcmp(ShortName, "2t") != 0 && strcmp(ShortName, "10u") != 0 &&
				strcmp(ShortName, "10v") != 0 && strcmp(ShortName, "tp") != 0) {
    			codes_handle_delete(Handle);
    			continue;
    		}

	        long Date = 0;
	        long Time = 0;

	        if (codes_get_long(Handle, "validityDate", &Date) != CODES_SUCCESS ||
		        codes_get_long(Handle, "validityTime", &Time) != CODES_SUCCESS) {
		        codes_handle_delete(Handle);
		        continue;
	        }

	        const FDateTime DataTime(Date / 10000, (Date / 100) % 100, Date % 100, Time / 100, Time % 100);
	        const int64 TimestampKey = DataTime.GetTicks();

	        long Ni = 0;
	        long Nj = 0;

	        if (codes_get_long(Handle, "Ni", &Ni) != CODES_SUCCESS ||
		        codes_get_long(Handle, "Nj", &Nj) != CODES_SUCCESS ||
		        Ni <= 0 || Nj <= 0) {
		        codes_handle_delete(Handle);
		        continue;
	        }

	        size_t ValueCount = 0;

	        if (codes_get_size(Handle, "values", &ValueCount) != CODES_SUCCESS) {
		        codes_handle_delete(Handle);
		        continue;
	        }

	        if (static_cast<size_t>(Ni) *
		        static_cast<size_t>(Nj) != ValueCount)
	        {
		        codes_handle_delete(Handle);
		        continue;
	        }

	        TArray<double> Values;
	        Values.SetNumUninitialized(static_cast<int32>(ValueCount));

	        if (codes_get_double_array(Handle, "values", Values.GetData(), &ValueCount) != CODES_SUCCESS)
	        {
		        codes_handle_delete(Handle);
		        continue;
	        }

	        double MissingValue = 9999.0;
	        codes_get_double(Handle, "missingValue", &MissingValue);

	        if (!AreCoordinatesLoaded) {
		        MapLatitudes.SetNumUninitialized(static_cast<int32>(ValueCount));
        		MapLongitudes.SetNumUninitialized(static_cast<int32>(ValueCount));

		        if (codes_get_double_array(Handle, "latitudes",MapLatitudes.GetData(), &ValueCount
	        		) != CODES_SUCCESS ||
			        codes_get_double_array(Handle,"longitudes",MapLongitudes.GetData(),&ValueCount) != CODES_SUCCESS
			        ) {
			        MapLatitudes.Empty();
			        MapLongitudes.Empty();
			        codes_handle_delete(Handle);
			        continue;
		        }

		        MapWidth = static_cast<int32>(Ni);
		        MapHeight = static_cast<int32>(Nj);

		        AreCoordinatesLoaded = true;
	        }


	        FDataFrame& Frame = Frames.FindOrAdd(TimestampKey);
	        Frame.Timestamp = DataTime;
	        TArray<float>* Destination = nullptr;

	        if (strcmp(ShortName, "2t") == 0) {
		        Destination = &Frame.Temperatures;
	        }
	        else if (strcmp(ShortName, "10u") == 0) {
		        Destination = &Frame.WindU;
	        }
	        else if (strcmp(ShortName, "10v") == 0) {
		        Destination = &Frame.WindV;
	        }
	        else if (strcmp(ShortName, "tp") == 0) {
		        Destination = &Frame.RainAmounts;
	        }
    		
    		Destination->SetNumUninitialized(static_cast<int32>(ValueCount));
    		for (int32 i = 0; i < static_cast<int32>(ValueCount); ++i) {
    			const double Value = Values[i];

    			if (!FMath::IsFinite(Value) || FMath::IsNearlyEqual(Value, MissingValue)) {
    				(*Destination)[i] = std::numeric_limits<float>::quiet_NaN();
    				continue;
    			}
    			float ConvertedValue = static_cast<float>(Value);
    			if (Destination == &Frame.Temperatures) {
    				ConvertedValue -= 273.15f;
    			}
    			if (Destination == &Frame.RainAmounts) {
    				ConvertedValue *= 1000.0f;
    			}
    			(*Destination)[i] = ConvertedValue;
    		}
	        codes_handle_delete(Handle);
		}
		fclose(Gr2File);
	}

    TArray<int64> SortedKeys;
    Frames.GetKeys(SortedKeys);
    SortedKeys.Sort();
    WeatherFrames.Empty();

    for (int64 Key : SortedKeys) {
        FDataFrame DataFrame = Frames.FindChecked(Key);
    	const int32 ExpectedCount = MapWidth * MapHeight;

        DataFrame.WindVelocities.Init(FVector::ZeroVector, ExpectedCount);
    	if (DataFrame.Temperatures.IsEmpty()) {
    		DataFrame.Temperatures.Init(NAN, ExpectedCount);
    	}
    	if (DataFrame.WindU.IsEmpty()) {
    		DataFrame.WindU.Init(NAN, ExpectedCount);
    	}
    	if (DataFrame.WindV.IsEmpty()) {
    		DataFrame.WindV.Init(NAN, ExpectedCount);
    	}
    	if (DataFrame.RainAmounts.IsEmpty()) {
    		DataFrame.RainAmounts.Init(NAN, ExpectedCount);
    	}
    	for (int32 i = 0; i < ExpectedCount; ++i) {
    		if (!FMath::IsFinite(DataFrame.WindU[i]) || !FMath::IsFinite(DataFrame.WindV[i])) {
    			DataFrame.WindU[i] = 0.0;
    			DataFrame.WindV[i] = 0.0;
    		}
    		DataFrame.WindVelocities[i] = FVector(DataFrame.WindU[i] * 100.0, DataFrame.WindV[i] * 100.0, 0.0);
            }
        WeatherFrames.Add(DataFrame);
    }
	UE_LOGFMT(LogTemp, Display, "GRIB loading complete. Frames={Frames}, Grid={Width}x{Height}",
	          WeatherFrames.Num(), MapWidth, MapHeight);
}


void AWeatherMap::BuildHeatMap() {
	if (!HeatMapPlane || !PlaneMesh) {
		UE_LOG(LogTemp, Error, TEXT("WeatherMapPlane is NULL"));
		return;
	}

	if (MapWidth <= 0 || MapHeight <= 0) {
		UE_LOG(LogTemp, Error, TEXT("HeatMapWidth or MapHeight is 0"));
		return;
	}
	HeatMapPlane->SetStaticMesh(PlaneMesh);
	CalculatePlane();
	const FVector MeshSize = PlaneMesh->GetBounds().BoxExtent * 2.0f;

	HeatMapPlane->SetWorldScale3D(FVector(PlaneHeight / MeshSize.X,PlaneWidth/ MeshSize.Y,1.0f));
	TemperatureTexture = UTexture2D::CreateTransient(MapWidth,MapHeight,PF_B8G8R8A8);
	TemperatureTexture->SRGB = false;
	TemperatureTexture->Filter = TF_Bilinear;
	TemperatureTexture->AddressX = TA_Clamp;
	TemperatureTexture->AddressY = TA_Clamp;
	TemperatureTexture->UpdateResource();

	DynamicMaterial = UMaterialInstanceDynamic::Create(HeatMapMaterial,this);
	DynamicMaterial->SetTextureParameterValue(FName("TemperatureTexture"), TemperatureTexture);
	HeatMapPlane->SetMaterial(0, DynamicMaterial);
}

void AWeatherMap::PlayWeatherAnimation() {
	if (WeatherFrames.Num() == 0) {
		UE_LOG(LogTemp, Error, TEXT("No frames to play"));
		return;
	}
	if (WeatherFrames.Num() == 1)
	{	
		UpdateTemperatureTexture(WeatherFrames[0].Temperatures);
		UpdateWindNiagara(WeatherFrames[0].WindVelocities);
		return;
	}
	CurrentFrame = 0;
	IsPlaying = true;
	GetWorld()->GetTimerManager().SetTimer(
		AnimationTimer,
		this,
		&AWeatherMap::AdvanceWeatherAnimation,
		FrameLength,
		true
	);
	AdvanceWeatherAnimation();
}

void AWeatherMap::CalculatePlane() {
	if (!GeoReferencingSystem || MapLatitudes.IsEmpty() || MapLongitudes.IsEmpty()) {
		UE_LOG(LogTemp, Error, TEXT("Missing GeoReferencingSystem or coordinates."));
		return;
	}

	double MinLat = std::numeric_limits<double>::max();
	double MaxLat = std::numeric_limits<double>::lowest();
	double MinLon = std::numeric_limits<double>::max();
	double MaxLon = std::numeric_limits<double>::lowest();

	TArray<FVector> ProjectedGridPositions;
	ProjectedGridPositions.SetNum(MapLatitudes.Num());

	for (int32 i = 0; i < MapLatitudes.Num(); ++i) {
		
		const FGeographicCoordinates GeoCoords(MapLongitudes[i], MapLatitudes[i], 0.0);
		FVector Projected;
		FVector WorldPosition;
		GeoReferencingSystem->GeographicToProjected(GeoCoords, Projected);
		GeoReferencingSystem->ProjectedToEngine(Projected, WorldPosition);
		ProjectedGridPositions[i] = WorldPosition;

		MinLat = FMath::Min(MinLat, Projected.X);
		MaxLat = FMath::Max(MaxLat, Projected.X);
		MinLon = FMath::Min(MinLon, Projected.Y);
		MaxLon = FMath::Max(MaxLon, Projected.Y);
	}

	GridPositions = ProjectedGridPositions;
	const double CenterLat = (MinLat + MaxLat) * 0.5;
	const double CenterLon = (MinLon + MaxLon) * 0.5;
	const FVector ProjectedV(CenterLat,CenterLon,0.0);
	FVector EngineV;

	GeoReferencingSystem->ProjectedToEngine(ProjectedV,EngineV);
	if( AActor* Owner = GetOwner()) {
		Owner->SetActorLocation(EngineV);
	}

	PlaneWidth = (MaxLat - MinLat) * 100.0;
	PlaneHeight = (MaxLon - MinLon) * 100.0;

	UE_LOGFMT(LogTemp, Display, "Heatmap dimensions: Width={Width} cm, Height={Height} cm", PlaneWidth, PlaneHeight);
	UE_LOGFMT(LogTemp, Display, "Heatmap center: X={X}, Y={Y}, Z={Z}", EngineV.X, EngineV.Y, EngineV.Z);
}


void AWeatherMap::AdvanceWeatherAnimation() {
	
	if (CurrentFrame >= WeatherFrames.Num()) {
		CurrentFrame = 0;
	}
	CurrentTimestamp = WeatherFrames[CurrentFrame].Timestamp.ToString();
	UpdateTemperatureTexture(WeatherFrames[CurrentFrame].Temperatures);
	UpdateWindNiagara(WeatherFrames[CurrentFrame].WindVelocities);
	CurrentFrame++;
}

void AWeatherMap::UpdateTemperatureTexture(const TArray<float>& Temperatures) {

	if (Temperatures.Num() != MapWidth * MapHeight) {
		UE_LOG(LogTemp, Error, TEXT("Temperature map size does not match number of frames."));
		return;
	}

	FTexturePlatformData* PlatformData = TemperatureTexture->GetPlatformData();
	if (!PlatformData || !PlatformData->Mips.Num()) {
		UE_LOG(LogTemp, Error, TEXT("Missing Mip texture"));
		return;
	}

	FTexture2DMipMap& Mip = PlatformData->Mips[0];
	FColor* TextureData = static_cast<FColor*>(Mip.BulkData.Lock(LOCK_READ_WRITE));

	for (int32 i = 0; i < MapWidth * MapHeight; ++i) {
		const float Temperature = Temperatures[i];
		FColor Pixel;

		if (!FMath::IsFinite(Temperature)) {
			Pixel = FColor(0, 0, 0, 0);
		}
		else {
			float Normalized =
				(Temperature - MinTemperature) /
				(MaxTemperature - MinTemperature);

			Normalized = FMath::Clamp(Normalized, 0.0f, 1.0f);

			Pixel = FColor(static_cast<uint8>(Normalized * 255),0,0,255);
		}
		TextureData[i] = Pixel;
	}
	Mip.BulkData.Unlock();
	TemperatureTexture->UpdateResource();
}

void AWeatherMap::UpdateWindNiagara(const TArray<FVector>& Velocities){
	
	APlayerController const* PlayerController = GetWorld()->GetFirstPlayerController();
	int PlayerPosition = GetCurrentPosition(PlayerController->GetPawn()->GetActorLocation());

	if (!Velocities.IsValidIndex(PlayerPosition)) {
		UE_LOG(LogTemp, Error, TEXT("Player Position not in rain grid indices."));
		return;
	}
	
	NiagaraWindComponent->SetVariableVec3(FName("User.Velocity"), Velocities[PlayerPosition]);
	UE_LOGFMT(LogTemp, Display, "Active Grid: {Grid} | Velocity: X={X}, Y={Y}, Z={Z}",
		PlayerPosition, Velocities[PlayerPosition].X, Velocities[PlayerPosition].Y, Velocities[PlayerPosition].Z
	);
}

int AWeatherMap::GetCurrentPosition(const FVector& PlayerLocation) const {
	
	int ClosestIndex = INDEX_NONE;
	double ClosestDistance = TNumericLimits<double>::Max();
	
	for (int i = 0; i < GridPositions.Num(); ++i) {
		if (const double Distance = FVector::DistSquared2D(PlayerLocation,GridPositions[i]); Distance < ClosestDistance) {
			ClosestDistance = Distance;
			ClosestIndex = i;
		}
	}
	return ClosestIndex;
}
