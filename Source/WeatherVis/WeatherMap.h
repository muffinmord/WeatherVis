// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GeoReferencingSystem.h"
#include "NiagaraComponent.h"
#include "GameFramework/Actor.h"
#include "WeatherMap.generated.h"

USTRUCT()
struct FDataFrame
{
	GENERATED_BODY()

	UPROPERTY()
	FDateTime Timestamp;
	TArray<float> Temperatures;
	TArray<float> Frames;
	TArray<float> WindU;
	TArray<float> WindV;
	TArray<FVector> WindVelocities;
	TArray<float> RainAmounts;
};

UCLASS()
class WEATHERVIS_API AWeatherMap : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	AWeatherMap();

protected:
	virtual void BeginPlay() override;
	
	virtual void EndPlay(const EEndPlayReason::Type EndPlayReason) override;
	
	TArray<FVector> GridPositions;
	
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Weather|Data")
	FString Gr2FilePath;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Temperature|Display")
	UStaticMeshComponent* HeatMapPlane;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Temperature|Display")
	UStaticMesh* PlaneMesh;
	
	UPROPERTY(BlueprintReadOnly, Category = "Temperature|Mesh")
	int  MapWidth = 100;

	UPROPERTY(BlueprintReadOnly, Category = "Temperature|Mesh")
	int MapHeight = 100;
	
	UPROPERTY(BlueprintReadOnly, Category = "Temperature|Mesh")
	float PlaneWidth = 100;
	
	UPROPERTY(BlueprintReadOnly, Category = "Temperature|Mesh")
	float PlaneHeight = 100;
	
	UPROPERTY()
	UMaterialInterface* HeatMapMaterial;

	UPROPERTY(BlueprintReadOnly, Category = "Temperature|Display")
	UTexture2D* TemperatureTexture;

	UPROPERTY(BlueprintReadOnly, Category = "Temperature|Display")
	UMaterialInstanceDynamic* DynamicMaterial;
	
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Wind|Display")
	UNiagaraComponent* NiagaraWindComponent;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Wind|Display")
	UNiagaraSystem* NiagaraWind;
	 
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Time")
	FString CurrentTimestamp;
	
	UPROPERTY()
	AGeoReferencingSystem* GeoReferencingSystem;
	
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Temperature|Mesh")
	TArray<double> MapLatitudes;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Temperature|Mesh")
	TArray<double> MapLongitudes;
	
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Temperature|Display")
	float MinTemperature = -5.0f;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Temperature|Display")
	float MaxTemperature = 20.0f;
	
	TArray<FDataFrame> WeatherFrames;
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Temperature|Display")
	float FrameLength = 3.0f;
	
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Temperature|Display")
	int CurrentFrame = 0;
	
	UPROPERTY(BlueprintReadOnly, Category = "Temperature|Display")
	FTimerHandle AnimationTimer;

	UPROPERTY(BlueprintReadOnly, Category = "Temperature|Display")
	bool IsPlaying = false;
	
	UFUNCTION(BlueprintCallable, Category = "Temperature|Player")
	int GetCurrentPosition(const FVector& PlayerLocation) const;

	UFUNCTION(BlueprintCallable, Category = "Temperature|Mesh")
	void LoadGribData();

	UFUNCTION(BlueprintCallable, Category = "Temperature|Mesh")
	void BuildHeatMap();
	
	UFUNCTION(BlueprintCallable, Category = "Temperature|Mesh")
	void CalculatePlane();

	UFUNCTION(BlueprintCallable, Category = "Temperature|Mesh")
	void PlayWeatherAnimation();
	
	UFUNCTION(BlueprintCallable, Category = "Temperature|Mesh")
	void AdvanceWeatherAnimation();

	UFUNCTION(BlueprintCallable, Category = "Temperature|Mesh")
	void UpdateTemperatureTexture(const TArray<float>& Temperatures);
	
	UFUNCTION(BlueprintCallable, Category = "Wind|Particles")
	void UpdateWindNiagara(const TArray<FVector>& Velocities);
};
