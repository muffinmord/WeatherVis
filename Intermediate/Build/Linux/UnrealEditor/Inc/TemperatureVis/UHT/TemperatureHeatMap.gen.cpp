// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TemperatureVis/TemperatureHeatMap.h"
#include "Engine/TimerHandle.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTemperatureHeatMap() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FDateTime(ETypeConstructPhase);
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_AActor(ETypeConstructPhase);
ENGINE_API UScriptStruct* Z_Construct_UScriptStruct_FTimerHandle(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_UMaterialInstanceDynamic(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_UMaterialInterface(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_UStaticMesh(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_UStaticMeshComponent(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_UTexture2D(ETypeConstructPhase);
GEOREFERENCING_API UClass* Z_Construct_UClass_AGeoReferencingSystem(ETypeConstructPhase);
NIAGARA_API UClass* Z_Construct_UClass_UNiagaraComponent(ETypeConstructPhase);
NIAGARA_API UClass* Z_Construct_UClass_UNiagaraSystem(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_TemperatureVis(ETypeConstructPhase);
TEMPERATUREVIS_API UScriptStruct* Z_Construct_UScriptStruct_FDataFrame(ETypeConstructPhase);
TEMPERATUREVIS_API UClass* Z_Construct_UClass_ATemperatureHeatMap(ETypeConstructPhase);
TEMPERATUREVIS_API UClass* Z_Construct_UClass_ATemperatureHeatMap(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin ScriptStruct FDataFrame ********************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UScriptStruct_FDataFrame_Statics
struct UHT_STATICS
{
	static inline consteval int32 GetStructSize() { return DataSizeOf<FDataFrame>(); }
	static inline consteval int16 GetStructAlignment() { return alignof(FDataFrame); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "TemperatureHeatMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Timestamp_MetaData[] = {
		{ "ModuleRelativePath", "TemperatureHeatMap.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FDataFrame constinit property declarations ************************
	static const UECodeGen_Private::FStructPropertyParams NewProp_Timestamp;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FDataFrame constinit property declarations **************************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FDataFrame>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct UHT_STATICS

// ********** Begin ScriptStruct FDataFrame Property Definitions ***********************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Timestamp = { "Timestamp", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(FDataFrame, Timestamp), Z_Construct_UScriptStruct_FDateTime, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Timestamp_MetaData), NewProp_Timestamp_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Timestamp,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End ScriptStruct FDataFrame Property Definitions *************************************
const UECodeGen_Private::FStructParams UHT_STATICS::StructParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_TemperatureVis,
	nullptr,
	&NewStructOps,
	"DataFrame",
	UHT_STATICS::PropPointers,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	DataSizeOf<FDataFrame>(),
	alignof(FDataFrame),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FDataFrame;
UScriptStruct* Z_Construct_UScriptStruct_FDataFrame(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!Z_Registration_Info_UScriptStruct_FDataFrame.OuterSingleton)
		{
			Z_Registration_Info_UScriptStruct_FDataFrame.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FDataFrame, (UObject*)Z_Construct_UPackage__Script_TemperatureVis(ETypeConstructPhase::Outer), TEXT("DataFrame"));
		}
		return Z_Registration_Info_UScriptStruct_FDataFrame.OuterSingleton;
	}
	if (!Z_Registration_Info_UScriptStruct_FDataFrame.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FDataFrame.InnerSingleton, UHT_STATICS::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FDataFrame.InnerSingleton);
}
#undef UHT_STATICS
// ********** End ScriptStruct FDataFrame **********************************************************

// ********** Begin Class ATemperatureHeatMap Function AdvanceWeatherAnimation *********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ATemperatureHeatMap_AdvanceWeatherAnimation_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Temperature|Mesh" },
		{ "ModuleRelativePath", "TemperatureHeatMap.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function AdvanceWeatherAnimation constinit property declarations ***************
// ********** End Function AdvanceWeatherAnimation constinit property declarations *****************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATemperatureHeatMap, nullptr, "AdvanceWeatherAnimation", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04080401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_ATemperatureHeatMap_AdvanceWeatherAnimation(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ATemperatureHeatMap::execAdvanceWeatherAnimation)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->AdvanceWeatherAnimation();
	P_NATIVE_END;
}
// ********** End Class ATemperatureHeatMap Function AdvanceWeatherAnimation ***********************

// ********** Begin Class ATemperatureHeatMap Function BuildHeatMap ********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ATemperatureHeatMap_BuildHeatMap_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Temperature|Mesh" },
		{ "ModuleRelativePath", "TemperatureHeatMap.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function BuildHeatMap constinit property declarations **************************
// ********** End Function BuildHeatMap constinit property declarations ****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATemperatureHeatMap, nullptr, "BuildHeatMap", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04080401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_ATemperatureHeatMap_BuildHeatMap(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ATemperatureHeatMap::execBuildHeatMap)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->BuildHeatMap();
	P_NATIVE_END;
}
// ********** End Class ATemperatureHeatMap Function BuildHeatMap **********************************

// ********** Begin Class ATemperatureHeatMap Function CalculatePlane ******************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ATemperatureHeatMap_CalculatePlane_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Temperature|Mesh" },
		{ "ModuleRelativePath", "TemperatureHeatMap.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function CalculatePlane constinit property declarations ************************
// ********** End Function CalculatePlane constinit property declarations **************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATemperatureHeatMap, nullptr, "CalculatePlane", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04080401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_ATemperatureHeatMap_CalculatePlane(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ATemperatureHeatMap::execCalculatePlane)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->CalculatePlane();
	P_NATIVE_END;
}
// ********** End Class ATemperatureHeatMap Function CalculatePlane ********************************

// ********** Begin Class ATemperatureHeatMap Function GetCurrentPosition **************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ATemperatureHeatMap_GetCurrentPosition_Statics
struct UHT_STATICS
{
	struct TemperatureHeatMap_eventGetCurrentPosition_Parms
	{
		FVector PlayerLocation;
		int32 ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Temperature|Player" },
		{ "ModuleRelativePath", "TemperatureHeatMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PlayerLocation_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetCurrentPosition constinit property declarations ********************
	static const UECodeGen_Private::FStructPropertyParams NewProp_PlayerLocation;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetCurrentPosition constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetCurrentPosition Property Definitions *******************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_PlayerLocation = { "PlayerLocation", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(TemperatureHeatMap_eventGetCurrentPosition_Parms, PlayerLocation), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PlayerLocation_MetaData), NewProp_PlayerLocation_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(TemperatureHeatMap_eventGetCurrentPosition_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PlayerLocation,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetCurrentPosition Property Definitions *********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATemperatureHeatMap, nullptr, "GetCurrentPosition", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TemperatureHeatMap_eventGetCurrentPosition_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54C80401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TemperatureHeatMap_eventGetCurrentPosition_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ATemperatureHeatMap_GetCurrentPosition(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ATemperatureHeatMap::execGetCurrentPosition)
{
	P_GET_STRUCT_REF(FVector,Z_Param_Out_PlayerLocation);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(int32*)Z_Param__Result=P_THIS->GetCurrentPosition(Z_Param_Out_PlayerLocation);
	P_NATIVE_END;
}
// ********** End Class ATemperatureHeatMap Function GetCurrentPosition ****************************

// ********** Begin Class ATemperatureHeatMap Function LoadGribData ********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ATemperatureHeatMap_LoadGribData_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Temperature|Mesh" },
		{ "ModuleRelativePath", "TemperatureHeatMap.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function LoadGribData constinit property declarations **************************
// ********** End Function LoadGribData constinit property declarations ****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATemperatureHeatMap, nullptr, "LoadGribData", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04080401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_ATemperatureHeatMap_LoadGribData(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ATemperatureHeatMap::execLoadGribData)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->LoadGribData();
	P_NATIVE_END;
}
// ********** End Class ATemperatureHeatMap Function LoadGribData **********************************

// ********** Begin Class ATemperatureHeatMap Function PlayWeatherAnimation ************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ATemperatureHeatMap_PlayWeatherAnimation_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Temperature|Mesh" },
		{ "ModuleRelativePath", "TemperatureHeatMap.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function PlayWeatherAnimation constinit property declarations ******************
// ********** End Function PlayWeatherAnimation constinit property declarations ********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATemperatureHeatMap, nullptr, "PlayWeatherAnimation", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04080401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_ATemperatureHeatMap_PlayWeatherAnimation(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ATemperatureHeatMap::execPlayWeatherAnimation)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->PlayWeatherAnimation();
	P_NATIVE_END;
}
// ********** End Class ATemperatureHeatMap Function PlayWeatherAnimation **************************

// ********** Begin Class ATemperatureHeatMap Function UpdateTemperatureTexture ********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ATemperatureHeatMap_UpdateTemperatureTexture_Statics
struct UHT_STATICS
{
	struct TemperatureHeatMap_eventUpdateTemperatureTexture_Parms
	{
		TArray<float> Temperatures;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Temperature|Mesh" },
		{ "ModuleRelativePath", "TemperatureHeatMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Temperatures_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function UpdateTemperatureTexture constinit property declarations **************
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Temperatures_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Temperatures;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function UpdateTemperatureTexture constinit property declarations ****************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function UpdateTemperatureTexture Property Definitions *************************
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_Temperatures_Inner = { "Temperatures", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_Temperatures = { "Temperatures", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(TemperatureHeatMap_eventUpdateTemperatureTexture_Parms, Temperatures), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Temperatures_MetaData), NewProp_Temperatures_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Temperatures_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Temperatures,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function UpdateTemperatureTexture Property Definitions ***************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATemperatureHeatMap, nullptr, "UpdateTemperatureTexture", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TemperatureHeatMap_eventUpdateTemperatureTexture_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04480401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TemperatureHeatMap_eventUpdateTemperatureTexture_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ATemperatureHeatMap_UpdateTemperatureTexture(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ATemperatureHeatMap::execUpdateTemperatureTexture)
{
	P_GET_TARRAY_REF(float,Z_Param_Out_Temperatures);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->UpdateTemperatureTexture(Z_Param_Out_Temperatures);
	P_NATIVE_END;
}
// ********** End Class ATemperatureHeatMap Function UpdateTemperatureTexture **********************

// ********** Begin Class ATemperatureHeatMap Function UpdateWindNiagara ***************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ATemperatureHeatMap_UpdateWindNiagara_Statics
struct UHT_STATICS
{
	struct TemperatureHeatMap_eventUpdateWindNiagara_Parms
	{
		TArray<FVector> Velocities;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Wind|Particles" },
		{ "ModuleRelativePath", "TemperatureHeatMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Velocities_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function UpdateWindNiagara constinit property declarations *********************
	static const UECodeGen_Private::FStructPropertyParams NewProp_Velocities_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Velocities;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function UpdateWindNiagara constinit property declarations ***********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function UpdateWindNiagara Property Definitions ********************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Velocities_Inner = { "Velocities", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_Velocities = { "Velocities", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(TemperatureHeatMap_eventUpdateWindNiagara_Parms, Velocities), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Velocities_MetaData), NewProp_Velocities_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Velocities_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Velocities,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function UpdateWindNiagara Property Definitions **********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATemperatureHeatMap, nullptr, "UpdateWindNiagara", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TemperatureHeatMap_eventUpdateWindNiagara_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04480401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TemperatureHeatMap_eventUpdateWindNiagara_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ATemperatureHeatMap_UpdateWindNiagara(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ATemperatureHeatMap::execUpdateWindNiagara)
{
	P_GET_TARRAY_REF(FVector,Z_Param_Out_Velocities);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->UpdateWindNiagara(Z_Param_Out_Velocities);
	P_NATIVE_END;
}
// ********** End Class ATemperatureHeatMap Function UpdateWindNiagara *****************************

// ********** Begin Class ATemperatureHeatMap ******************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_ATemperatureHeatMap_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "IncludePath", "TemperatureHeatMap.h" },
		{ "ModuleRelativePath", "TemperatureHeatMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Gr2FilePath_MetaData[] = {
		{ "Category", "Temperature|Data" },
		{ "ModuleRelativePath", "TemperatureHeatMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_HeatMapPlane_MetaData[] = {
		{ "Category", "Temperature|Display" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "TemperatureHeatMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PlaneMesh_MetaData[] = {
		{ "Category", "Temperature|Display" },
		{ "ModuleRelativePath", "TemperatureHeatMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MapWidth_MetaData[] = {
		{ "Category", "Temperature|Mesh" },
		{ "ModuleRelativePath", "TemperatureHeatMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MapHeight_MetaData[] = {
		{ "Category", "Temperature|Mesh" },
		{ "ModuleRelativePath", "TemperatureHeatMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PlaneWidth_MetaData[] = {
		{ "Category", "Temperature|Mesh" },
		{ "ModuleRelativePath", "TemperatureHeatMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PlaneHeight_MetaData[] = {
		{ "Category", "Temperature|Mesh" },
		{ "ModuleRelativePath", "TemperatureHeatMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_HeatMapMaterial_MetaData[] = {
		{ "ModuleRelativePath", "TemperatureHeatMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TemperatureTexture_MetaData[] = {
		{ "Category", "Temperature|Display" },
		{ "ModuleRelativePath", "TemperatureHeatMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DynamicMaterial_MetaData[] = {
		{ "Category", "Temperature|Display" },
		{ "ModuleRelativePath", "TemperatureHeatMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NiagaraWindComponent_MetaData[] = {
		{ "Category", "Wind|Display" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "TemperatureHeatMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NiagaraWind_MetaData[] = {
		{ "Category", "Wind|Display" },
		{ "ModuleRelativePath", "TemperatureHeatMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CurrentTimestamp_MetaData[] = {
		{ "Category", "Time" },
		{ "ModuleRelativePath", "TemperatureHeatMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_GeoReferencingSystem_MetaData[] = {
		{ "ModuleRelativePath", "TemperatureHeatMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MapLatitudes_MetaData[] = {
		{ "Category", "Temperature|Mesh" },
		{ "ModuleRelativePath", "TemperatureHeatMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MapLongitudes_MetaData[] = {
		{ "Category", "Temperature|Mesh" },
		{ "ModuleRelativePath", "TemperatureHeatMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MinTemperature_MetaData[] = {
		{ "Category", "Temperature|Display" },
		{ "ModuleRelativePath", "TemperatureHeatMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MaxTemperature_MetaData[] = {
		{ "Category", "Temperature|Display" },
		{ "ModuleRelativePath", "TemperatureHeatMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FrameLength_MetaData[] = {
		{ "Category", "Temperature|Display" },
		{ "ModuleRelativePath", "TemperatureHeatMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CurrentFrame_MetaData[] = {
		{ "Category", "Temperature|Display" },
		{ "ModuleRelativePath", "TemperatureHeatMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AnimationTimer_MetaData[] = {
		{ "Category", "Temperature|Display" },
		{ "ModuleRelativePath", "TemperatureHeatMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_IsPlaying_MetaData[] = {
		{ "Category", "Temperature|Display" },
		{ "ModuleRelativePath", "TemperatureHeatMap.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class ATemperatureHeatMap constinit property declarations **********************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Gr2FilePath;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_HeatMapPlane;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_PlaneMesh;
	static const UECodeGen_Private::FIntPropertyParams NewProp_MapWidth;
	static const UECodeGen_Private::FIntPropertyParams NewProp_MapHeight;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_PlaneWidth;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_PlaneHeight;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_HeatMapMaterial;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_TemperatureTexture;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_DynamicMaterial;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_NiagaraWindComponent;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_NiagaraWind;
	static const UECodeGen_Private::FStrPropertyParams NewProp_CurrentTimestamp;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_GeoReferencingSystem;
	static const UECodeGen_Private::FDoublePropertyParams NewProp_MapLatitudes_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_MapLatitudes;
	static const UECodeGen_Private::FDoublePropertyParams NewProp_MapLongitudes_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_MapLongitudes;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MinTemperature;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MaxTemperature;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_FrameLength;
	static const UECodeGen_Private::FIntPropertyParams NewProp_CurrentFrame;
	static const UECodeGen_Private::FStructPropertyParams NewProp_AnimationTimer;
	static void NewProp_IsPlaying_SetBit(void* Obj)
	{
		((ATemperatureHeatMap*)Obj)->IsPlaying = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_IsPlaying;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class ATemperatureHeatMap constinit property declarations ************************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("AdvanceWeatherAnimation"), .Pointer = &ATemperatureHeatMap::execAdvanceWeatherAnimation },
		{ .NameUTF8 = UTF8TEXT("BuildHeatMap"), .Pointer = &ATemperatureHeatMap::execBuildHeatMap },
		{ .NameUTF8 = UTF8TEXT("CalculatePlane"), .Pointer = &ATemperatureHeatMap::execCalculatePlane },
		{ .NameUTF8 = UTF8TEXT("GetCurrentPosition"), .Pointer = &ATemperatureHeatMap::execGetCurrentPosition },
		{ .NameUTF8 = UTF8TEXT("LoadGribData"), .Pointer = &ATemperatureHeatMap::execLoadGribData },
		{ .NameUTF8 = UTF8TEXT("PlayWeatherAnimation"), .Pointer = &ATemperatureHeatMap::execPlayWeatherAnimation },
		{ .NameUTF8 = UTF8TEXT("UpdateTemperatureTexture"), .Pointer = &ATemperatureHeatMap::execUpdateTemperatureTexture },
		{ .NameUTF8 = UTF8TEXT("UpdateWindNiagara"), .Pointer = &ATemperatureHeatMap::execUpdateWindNiagara },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_ATemperatureHeatMap_AdvanceWeatherAnimation, "AdvanceWeatherAnimation" }, // 369301838c3706ff8772a5f4a6126fdeada964e3
		{ &Z_Construct_UFunction_ATemperatureHeatMap_BuildHeatMap, "BuildHeatMap" }, // 57dfe691eaa9ecdfeb75c0d3a73efc518debb97c
		{ &Z_Construct_UFunction_ATemperatureHeatMap_CalculatePlane, "CalculatePlane" }, // 6cd3ccc2489a9c3204839d906578511cce797aeb
		{ &Z_Construct_UFunction_ATemperatureHeatMap_GetCurrentPosition, "GetCurrentPosition" }, // 0f68d7d30c39b4fc401095ed97e6124a68a275a6
		{ &Z_Construct_UFunction_ATemperatureHeatMap_LoadGribData, "LoadGribData" }, // 1e6c6db0be04efd7fc69c57defe81c14af636339
		{ &Z_Construct_UFunction_ATemperatureHeatMap_PlayWeatherAnimation, "PlayWeatherAnimation" }, // 7e09f6cc4a0c94d73fe00d514ce550158c9127f3
		{ &Z_Construct_UFunction_ATemperatureHeatMap_UpdateTemperatureTexture, "UpdateTemperatureTexture" }, // ce05c05db0716004a2108cc84cb493995d11fcb2
		{ &Z_Construct_UFunction_ATemperatureHeatMap_UpdateWindNiagara, "UpdateWindNiagara" }, // 54468bd1c4eec497c328e11d58503aeab76bf4a8
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ATemperatureHeatMap>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class ATemperatureHeatMap Property Definitions *********************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Gr2FilePath = { "Gr2FilePath", nullptr, (EPropertyFlags)0x0020080000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(ATemperatureHeatMap, Gr2FilePath), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Gr2FilePath_MetaData), NewProp_Gr2FilePath_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_HeatMapPlane = { "HeatMapPlane", nullptr, (EPropertyFlags)0x002008000008001d, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(ATemperatureHeatMap, HeatMapPlane), Z_Construct_UClass_UStaticMeshComponent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_HeatMapPlane_MetaData), NewProp_HeatMapPlane_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_PlaneMesh = { "PlaneMesh", nullptr, (EPropertyFlags)0x0020080000000015, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(ATemperatureHeatMap, PlaneMesh), Z_Construct_UClass_UStaticMesh, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PlaneMesh_MetaData), NewProp_PlaneMesh_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_MapWidth = { "MapWidth", nullptr, (EPropertyFlags)0x0020080000000014, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(ATemperatureHeatMap, MapWidth), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MapWidth_MetaData), NewProp_MapWidth_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_MapHeight = { "MapHeight", nullptr, (EPropertyFlags)0x0020080000000014, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(ATemperatureHeatMap, MapHeight), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MapHeight_MetaData), NewProp_MapHeight_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_PlaneWidth = { "PlaneWidth", nullptr, (EPropertyFlags)0x0020080000000014, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(ATemperatureHeatMap, PlaneWidth), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PlaneWidth_MetaData), NewProp_PlaneWidth_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_PlaneHeight = { "PlaneHeight", nullptr, (EPropertyFlags)0x0020080000000014, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(ATemperatureHeatMap, PlaneHeight), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PlaneHeight_MetaData), NewProp_PlaneHeight_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_HeatMapMaterial = { "HeatMapMaterial", nullptr, (EPropertyFlags)0x0020080000000000, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(ATemperatureHeatMap, HeatMapMaterial), Z_Construct_UClass_UMaterialInterface, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_HeatMapMaterial_MetaData), NewProp_HeatMapMaterial_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_TemperatureTexture = { "TemperatureTexture", nullptr, (EPropertyFlags)0x0020080000000014, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(ATemperatureHeatMap, TemperatureTexture), Z_Construct_UClass_UTexture2D, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TemperatureTexture_MetaData), NewProp_TemperatureTexture_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_DynamicMaterial = { "DynamicMaterial", nullptr, (EPropertyFlags)0x0020080000000014, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(ATemperatureHeatMap, DynamicMaterial), Z_Construct_UClass_UMaterialInstanceDynamic, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DynamicMaterial_MetaData), NewProp_DynamicMaterial_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_NiagaraWindComponent = { "NiagaraWindComponent", nullptr, (EPropertyFlags)0x00200800000a001d, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(ATemperatureHeatMap, NiagaraWindComponent), Z_Construct_UClass_UNiagaraComponent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NiagaraWindComponent_MetaData), NewProp_NiagaraWindComponent_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_NiagaraWind = { "NiagaraWind", nullptr, (EPropertyFlags)0x0020080000000005, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(ATemperatureHeatMap, NiagaraWind), Z_Construct_UClass_UNiagaraSystem, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NiagaraWind_MetaData), NewProp_NiagaraWind_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_CurrentTimestamp = { "CurrentTimestamp", nullptr, (EPropertyFlags)0x0020080000020015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(ATemperatureHeatMap, CurrentTimestamp), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CurrentTimestamp_MetaData), NewProp_CurrentTimestamp_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_GeoReferencingSystem = { "GeoReferencingSystem", nullptr, (EPropertyFlags)0x0020080000000000, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(ATemperatureHeatMap, GeoReferencingSystem), Z_Construct_UClass_AGeoReferencingSystem, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_GeoReferencingSystem_MetaData), NewProp_GeoReferencingSystem_MetaData) };
const UECodeGen_Private::FDoublePropertyParams UHT_STATICS::NewProp_MapLatitudes_Inner = { "MapLatitudes", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Double, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_MapLatitudes = { "MapLatitudes", nullptr, (EPropertyFlags)0x0020080000000015, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(ATemperatureHeatMap, MapLatitudes), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MapLatitudes_MetaData), NewProp_MapLatitudes_MetaData) };
const UECodeGen_Private::FDoublePropertyParams UHT_STATICS::NewProp_MapLongitudes_Inner = { "MapLongitudes", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Double, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_MapLongitudes = { "MapLongitudes", nullptr, (EPropertyFlags)0x0020080000000015, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(ATemperatureHeatMap, MapLongitudes), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MapLongitudes_MetaData), NewProp_MapLongitudes_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_MinTemperature = { "MinTemperature", nullptr, (EPropertyFlags)0x0020080000000015, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(ATemperatureHeatMap, MinTemperature), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MinTemperature_MetaData), NewProp_MinTemperature_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_MaxTemperature = { "MaxTemperature", nullptr, (EPropertyFlags)0x0020080000000015, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(ATemperatureHeatMap, MaxTemperature), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MaxTemperature_MetaData), NewProp_MaxTemperature_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_FrameLength = { "FrameLength", nullptr, (EPropertyFlags)0x0020080000000005, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(ATemperatureHeatMap, FrameLength), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FrameLength_MetaData), NewProp_FrameLength_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_CurrentFrame = { "CurrentFrame", nullptr, (EPropertyFlags)0x0020080000000015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(ATemperatureHeatMap, CurrentFrame), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CurrentFrame_MetaData), NewProp_CurrentFrame_MetaData) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_AnimationTimer = { "AnimationTimer", nullptr, (EPropertyFlags)0x0020080000000014, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(ATemperatureHeatMap, AnimationTimer), Z_Construct_UScriptStruct_FTimerHandle, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AnimationTimer_MetaData), NewProp_AnimationTimer_MetaData) }; // 32d0c8807c3ae8c8c874bddeac720e6b89d348c4
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_IsPlaying = { "IsPlaying", nullptr, (EPropertyFlags)0x0020080000000014, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(ATemperatureHeatMap), &UHT_STATICS::NewProp_IsPlaying_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_IsPlaying_MetaData), NewProp_IsPlaying_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Gr2FilePath,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_HeatMapPlane,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PlaneMesh,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MapWidth,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MapHeight,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PlaneWidth,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PlaneHeight,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_HeatMapMaterial,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TemperatureTexture,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_DynamicMaterial,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_NiagaraWindComponent,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_NiagaraWind,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CurrentTimestamp,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_GeoReferencingSystem,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MapLatitudes_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MapLatitudes,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MapLongitudes_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MapLongitudes,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MinTemperature,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MaxTemperature,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_FrameLength,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CurrentFrame,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_AnimationTimer,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_IsPlaying,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class ATemperatureHeatMap Property Definitions ***********************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_AActor,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_TemperatureVis,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_ATemperatureHeatMap,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	UHT_STATICS::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static void ATemperatureHeatMap_StaticRegisterNativesATemperatureHeatMap()
{
	UClass* Class = ATemperatureHeatMap::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_ATemperatureHeatMap;
UClass* Z_Construct_UClass_ATemperatureHeatMap(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = ATemperatureHeatMap;
		if (!Z_Registration_Info_UClass_ATemperatureHeatMap.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TemperatureHeatMap"),
				Z_Registration_Info_UClass_ATemperatureHeatMap.InnerSingleton,
				ATemperatureHeatMap_StaticRegisterNativesATemperatureHeatMap,
				DataSizeOf<TClass>(),
				alignof(TClass),
				TClass::StaticClassFlags,
				TClass::StaticClassCastFlags(),
				TClass::StaticConfigName(),
				(UClass::ClassConstructorType)InternalConstructor<TClass>,
				(UClass::ClassVTableHelperCtorCallerType)InternalVTableHelperCtorCaller<TClass>,
				UOBJECT_CPPCLASS_STATICFUNCTIONS_FORCLASS(TClass),
				&TClass::Super::StaticClass,
				&TClass::WithinClass::StaticClass
			);
		}
		return Z_Registration_Info_UClass_ATemperatureHeatMap.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_ATemperatureHeatMap.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ATemperatureHeatMap.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_ATemperatureHeatMap.OuterSingleton;
}
#undef UHT_STATICS
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, ATemperatureHeatMap);
ATemperatureHeatMap::~ATemperatureHeatMap() {}
// ********** End Class ATemperatureHeatMap ********************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Unreal_Projects_TemperatureVis_Source_TemperatureVis_TemperatureHeatMap_h__Script_TemperatureVis_Statics
struct UHT_STATICS
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ Z_Construct_UScriptStruct_FDataFrame, Z_Construct_UScriptStruct_FDataFrame_Statics::NewStructOps, TEXT("DataFrame"),&Z_Registration_Info_UScriptStruct_FDataFrame, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FDataFrame), 2812320842U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ATemperatureHeatMap, TEXT("ATemperatureHeatMap"), &Z_Registration_Info_UClass_ATemperatureHeatMap, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ATemperatureHeatMap), 2797069380U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Unreal_Projects_TemperatureVis_Source_TemperatureVis_TemperatureHeatMap_h__Script_TemperatureVis_41f44d8ce5a54b035e867529e281a854c4286f5e{
	TEXT("/Script/TemperatureVis"),
	UHT_STATICS::ClassInfo, UE_ARRAY_COUNT(UHT_STATICS::ClassInfo),
	UHT_STATICS::ScriptStructInfo, UE_ARRAY_COUNT(UHT_STATICS::ScriptStructInfo),
	nullptr, 0,
	nullptr, 0,
};
#undef UHT_STATICS
// ********** End Registration *********************************************************************
#undef UHT_STRUCT_BASE

PRAGMA_ENABLE_DEPRECATION_WARNINGS
