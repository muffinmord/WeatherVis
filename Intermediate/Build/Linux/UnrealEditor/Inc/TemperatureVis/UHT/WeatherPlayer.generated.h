// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "WeatherPlayer.h"

#ifdef TEMPERATUREVIS_WeatherPlayer_generated_h
#error "WeatherPlayer.generated.h already included, missing '#pragma once' in WeatherPlayer.h"
#endif
#define TEMPERATUREVIS_WeatherPlayer_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "Templates/IsUEnumClass.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class AWeatherPlayer ***********************************************************
struct Z_Construct_UClass_AWeatherPlayer_Statics;
TEMPERATUREVIS_API UClass* Z_Construct_UClass_AWeatherPlayer(ETypeConstructPhase);

#define FID_Unreal_Projects_TemperatureVis_Source_TemperatureVis_WeatherPlayer_h_24_INCLASS_NO_PURE_DECLS \
private: \
	friend struct ::Z_Construct_UClass_AWeatherPlayer_Statics; \
	friend TEMPERATUREVIS_API UClass* ::Z_Construct_UClass_AWeatherPlayer(ETypeConstructPhase); \
public: \
	DECLARE_CLASS2(AWeatherPlayer, APawn, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/TemperatureVis"), Z_Construct_UClass_AWeatherPlayer) \
	DECLARE_SERIALIZER(AWeatherPlayer)


#define FID_Unreal_Projects_TemperatureVis_Source_TemperatureVis_WeatherPlayer_h_24_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	AWeatherPlayer(AWeatherPlayer&&) = delete; \
	AWeatherPlayer(const AWeatherPlayer&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AWeatherPlayer); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AWeatherPlayer); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(AWeatherPlayer) \
	NO_API virtual ~AWeatherPlayer();


#define FID_Unreal_Projects_TemperatureVis_Source_TemperatureVis_WeatherPlayer_h_21_PROLOG
#define FID_Unreal_Projects_TemperatureVis_Source_TemperatureVis_WeatherPlayer_h_24_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Unreal_Projects_TemperatureVis_Source_TemperatureVis_WeatherPlayer_h_24_INCLASS_NO_PURE_DECLS \
	FID_Unreal_Projects_TemperatureVis_Source_TemperatureVis_WeatherPlayer_h_24_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class AWeatherPlayer;

// ********** End Class AWeatherPlayer *************************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Unreal_Projects_TemperatureVis_Source_TemperatureVis_WeatherPlayer_h

// ********** Begin Enum EMovementSpeed ************************************************************
#define FOREACH_ENUM_EMOVEMENTSPEED(op) \
	op(EMovementSpeed::Normal) \
	op(EMovementSpeed::Fast) 

enum class EMovementSpeed : uint8;
template<> struct TIsUEnumClass<EMovementSpeed> { enum { Value = true }; };
template<> UE_NODEBUG TEMPERATUREVIS_NON_ATTRIBUTED_API UEnum* StaticEnum<EMovementSpeed>();
// ********** End Enum EMovementSpeed **************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
