// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "TemperatureHeatMap.h"

#ifdef TEMPERATUREVIS_TemperatureHeatMap_generated_h
#error "TemperatureHeatMap.generated.h already included, missing '#pragma once' in TemperatureHeatMap.h"
#endif
#define TEMPERATUREVIS_TemperatureHeatMap_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin ScriptStruct FDataFrame ********************************************************
struct Z_Construct_UScriptStruct_FDataFrame_Statics;
TEMPERATUREVIS_API UScriptStruct* Z_Construct_UScriptStruct_FDataFrame(ETypeConstructPhase);

#define FID_Unreal_Projects_TemperatureVis_Source_TemperatureVis_TemperatureHeatMap_h_14_GENERATED_BODY \
	friend struct ::Z_Construct_UScriptStruct_FDataFrame_Statics; \
	UE_NODEBUG static UScriptStruct* StaticStruct() { return Z_Construct_UScriptStruct_FDataFrame(ETypeConstructPhase::Inner); }


struct FDataFrame;
// ********** End ScriptStruct FDataFrame **********************************************************

// ********** Begin Class ATemperatureHeatMap ******************************************************
#define FID_Unreal_Projects_TemperatureVis_Source_TemperatureVis_TemperatureHeatMap_h_29_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execUpdateWindNiagara); \
	DECLARE_FUNCTION(execUpdateTemperatureTexture); \
	DECLARE_FUNCTION(execAdvanceWeatherAnimation); \
	DECLARE_FUNCTION(execPlayWeatherAnimation); \
	DECLARE_FUNCTION(execCalculatePlane); \
	DECLARE_FUNCTION(execBuildHeatMap); \
	DECLARE_FUNCTION(execLoadGribData); \
	DECLARE_FUNCTION(execGetCurrentPosition);


struct Z_Construct_UClass_ATemperatureHeatMap_Statics;
TEMPERATUREVIS_API UClass* Z_Construct_UClass_ATemperatureHeatMap(ETypeConstructPhase);

#define FID_Unreal_Projects_TemperatureVis_Source_TemperatureVis_TemperatureHeatMap_h_29_INCLASS_NO_PURE_DECLS \
private: \
	friend struct ::Z_Construct_UClass_ATemperatureHeatMap_Statics; \
	friend TEMPERATUREVIS_API UClass* ::Z_Construct_UClass_ATemperatureHeatMap(ETypeConstructPhase); \
public: \
	DECLARE_CLASS2(ATemperatureHeatMap, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/TemperatureVis"), Z_Construct_UClass_ATemperatureHeatMap) \
	DECLARE_SERIALIZER(ATemperatureHeatMap)


#define FID_Unreal_Projects_TemperatureVis_Source_TemperatureVis_TemperatureHeatMap_h_29_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ATemperatureHeatMap(ATemperatureHeatMap&&) = delete; \
	ATemperatureHeatMap(const ATemperatureHeatMap&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ATemperatureHeatMap); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ATemperatureHeatMap); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ATemperatureHeatMap) \
	NO_API virtual ~ATemperatureHeatMap();


#define FID_Unreal_Projects_TemperatureVis_Source_TemperatureVis_TemperatureHeatMap_h_26_PROLOG
#define FID_Unreal_Projects_TemperatureVis_Source_TemperatureVis_TemperatureHeatMap_h_29_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Unreal_Projects_TemperatureVis_Source_TemperatureVis_TemperatureHeatMap_h_29_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Unreal_Projects_TemperatureVis_Source_TemperatureVis_TemperatureHeatMap_h_29_INCLASS_NO_PURE_DECLS \
	FID_Unreal_Projects_TemperatureVis_Source_TemperatureVis_TemperatureHeatMap_h_29_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ATemperatureHeatMap;

// ********** End Class ATemperatureHeatMap ********************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Unreal_Projects_TemperatureVis_Source_TemperatureVis_TemperatureHeatMap_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
