// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "TemperatureSpheres.h"

#ifdef TEMPERATUREVIS_TemperatureSpheres_generated_h
#error "TemperatureSpheres.generated.h already included, missing '#pragma once' in TemperatureSpheres.h"
#endif
#define TEMPERATUREVIS_TemperatureSpheres_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin ScriptStruct FTemperatureFrame *************************************************
struct Z_Construct_UScriptStruct_FTemperatureFrame_Statics;
TEMPERATUREVIS_API UScriptStruct* Z_Construct_UScriptStruct_FTemperatureFrame(ETypeConstructPhase);

#define FID_Unreal_Projects_TemperatureVis_Source_TemperatureVis_TemperatureSpheres_h_15_GENERATED_BODY \
	friend struct ::Z_Construct_UScriptStruct_FTemperatureFrame_Statics; \
	UE_NODEBUG static UScriptStruct* StaticStruct() { return Z_Construct_UScriptStruct_FTemperatureFrame(ETypeConstructPhase::Inner); }


struct FTemperatureFrame;
// ********** End ScriptStruct FTemperatureFrame ***************************************************

// ********** Begin Class ATemperatureSpheres ******************************************************
#define FID_Unreal_Projects_TemperatureVis_Source_TemperatureVis_TemperatureSpheres_h_26_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execAdvanceTemperatureFrame); \
	DECLARE_FUNCTION(execPlayTemperatureAnimation); \
	DECLARE_FUNCTION(execUpdateTemperature); \
	DECLARE_FUNCTION(execLoadGribData); \
	DECLARE_FUNCTION(execBuildGrid);


struct Z_Construct_UClass_ATemperatureSpheres_Statics;
TEMPERATUREVIS_API UClass* Z_Construct_UClass_ATemperatureSpheres(ETypeConstructPhase);

#define FID_Unreal_Projects_TemperatureVis_Source_TemperatureVis_TemperatureSpheres_h_26_INCLASS_NO_PURE_DECLS \
private: \
	friend struct ::Z_Construct_UClass_ATemperatureSpheres_Statics; \
	friend TEMPERATUREVIS_API UClass* ::Z_Construct_UClass_ATemperatureSpheres(ETypeConstructPhase); \
public: \
	DECLARE_CLASS2(ATemperatureSpheres, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/TemperatureVis"), Z_Construct_UClass_ATemperatureSpheres) \
	DECLARE_SERIALIZER(ATemperatureSpheres)


#define FID_Unreal_Projects_TemperatureVis_Source_TemperatureVis_TemperatureSpheres_h_26_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ATemperatureSpheres(ATemperatureSpheres&&) = delete; \
	ATemperatureSpheres(const ATemperatureSpheres&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ATemperatureSpheres); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ATemperatureSpheres); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ATemperatureSpheres) \
	NO_API virtual ~ATemperatureSpheres();


#define FID_Unreal_Projects_TemperatureVis_Source_TemperatureVis_TemperatureSpheres_h_23_PROLOG
#define FID_Unreal_Projects_TemperatureVis_Source_TemperatureVis_TemperatureSpheres_h_26_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Unreal_Projects_TemperatureVis_Source_TemperatureVis_TemperatureSpheres_h_26_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Unreal_Projects_TemperatureVis_Source_TemperatureVis_TemperatureSpheres_h_26_INCLASS_NO_PURE_DECLS \
	FID_Unreal_Projects_TemperatureVis_Source_TemperatureVis_TemperatureSpheres_h_26_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ATemperatureSpheres;

// ********** End Class ATemperatureSpheres ********************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Unreal_Projects_TemperatureVis_Source_TemperatureVis_TemperatureSpheres_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
