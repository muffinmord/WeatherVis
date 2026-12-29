// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TemperatureVis/TemperatureSpheres.h"
#include "Engine/TimerHandle.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTemperatureSpheres() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FDateTime(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_AActor(ETypeConstructPhase);
ENGINE_API UScriptStruct* Z_Construct_UScriptStruct_FTimerHandle(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_UInstancedStaticMeshComponent(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_UMaterialInterface(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_UStaticMesh(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_TemperatureVis(ETypeConstructPhase);
TEMPERATUREVIS_API UScriptStruct* Z_Construct_UScriptStruct_FTemperatureFrame(ETypeConstructPhase);
TEMPERATUREVIS_API UClass* Z_Construct_UClass_ATemperatureSpheres(ETypeConstructPhase);
TEMPERATUREVIS_API UClass* Z_Construct_UClass_ATemperatureSpheres(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin ScriptStruct FTemperatureFrame *************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UScriptStruct_FTemperatureFrame_Statics
struct UHT_STATICS
{
	static inline consteval int32 GetStructSize() { return DataSizeOf<FTemperatureFrame>(); }
	static inline consteval int16 GetStructAlignment() { return alignof(FTemperatureFrame); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "TemperatureSpheres.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Timestamp_MetaData[] = {
		{ "ModuleRelativePath", "TemperatureSpheres.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FTemperatureFrame constinit property declarations *****************
	static const UECodeGen_Private::FStructPropertyParams NewProp_Timestamp;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FTemperatureFrame constinit property declarations *******************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FTemperatureFrame>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct UHT_STATICS

// ********** Begin ScriptStruct FTemperatureFrame Property Definitions ****************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Timestamp = { "Timestamp", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(FTemperatureFrame, Timestamp), Z_Construct_UScriptStruct_FDateTime, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Timestamp_MetaData), NewProp_Timestamp_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Timestamp,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End ScriptStruct FTemperatureFrame Property Definitions ******************************
const UECodeGen_Private::FStructParams UHT_STATICS::StructParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_TemperatureVis,
	nullptr,
	&NewStructOps,
	"TemperatureFrame",
	UHT_STATICS::PropPointers,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	DataSizeOf<FTemperatureFrame>(),
	alignof(FTemperatureFrame),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FTemperatureFrame;
UScriptStruct* Z_Construct_UScriptStruct_FTemperatureFrame(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!Z_Registration_Info_UScriptStruct_FTemperatureFrame.OuterSingleton)
		{
			Z_Registration_Info_UScriptStruct_FTemperatureFrame.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FTemperatureFrame, (UObject*)Z_Construct_UPackage__Script_TemperatureVis(ETypeConstructPhase::Outer), TEXT("TemperatureFrame"));
		}
		return Z_Registration_Info_UScriptStruct_FTemperatureFrame.OuterSingleton;
	}
	if (!Z_Registration_Info_UScriptStruct_FTemperatureFrame.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FTemperatureFrame.InnerSingleton, UHT_STATICS::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FTemperatureFrame.InnerSingleton);
}
#undef UHT_STATICS
// ********** End ScriptStruct FTemperatureFrame ***************************************************

// ********** Begin Class ATemperatureSpheres Function AdvanceTemperatureFrame *********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ATemperatureSpheres_AdvanceTemperatureFrame_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Temperature|Display" },
		{ "ModuleRelativePath", "TemperatureSpheres.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function AdvanceTemperatureFrame constinit property declarations ***************
// ********** End Function AdvanceTemperatureFrame constinit property declarations *****************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATemperatureSpheres, nullptr, "AdvanceTemperatureFrame", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_ATemperatureSpheres_AdvanceTemperatureFrame(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ATemperatureSpheres::execAdvanceTemperatureFrame)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->AdvanceTemperatureFrame();
	P_NATIVE_END;
}
// ********** End Class ATemperatureSpheres Function AdvanceTemperatureFrame ***********************

// ********** Begin Class ATemperatureSpheres Function BuildGrid ***********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ATemperatureSpheres_BuildGrid_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Temperature|Mesh" },
		{ "ModuleRelativePath", "TemperatureSpheres.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function BuildGrid constinit property declarations *****************************
// ********** End Function BuildGrid constinit property declarations *******************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATemperatureSpheres, nullptr, "BuildGrid", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_ATemperatureSpheres_BuildGrid(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ATemperatureSpheres::execBuildGrid)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->BuildGrid();
	P_NATIVE_END;
}
// ********** End Class ATemperatureSpheres Function BuildGrid *************************************

// ********** Begin Class ATemperatureSpheres Function LoadGribData ********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ATemperatureSpheres_LoadGribData_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Temperature|Data" },
		{ "ModuleRelativePath", "TemperatureSpheres.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function LoadGribData constinit property declarations **************************
// ********** End Function LoadGribData constinit property declarations ****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATemperatureSpheres, nullptr, "LoadGribData", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_ATemperatureSpheres_LoadGribData(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ATemperatureSpheres::execLoadGribData)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->LoadGribData();
	P_NATIVE_END;
}
// ********** End Class ATemperatureSpheres Function LoadGribData **********************************

// ********** Begin Class ATemperatureSpheres Function PlayTemperatureAnimation ********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ATemperatureSpheres_PlayTemperatureAnimation_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Temperature|Display" },
		{ "ModuleRelativePath", "TemperatureSpheres.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function PlayTemperatureAnimation constinit property declarations **************
// ********** End Function PlayTemperatureAnimation constinit property declarations ****************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATemperatureSpheres, nullptr, "PlayTemperatureAnimation", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_ATemperatureSpheres_PlayTemperatureAnimation(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ATemperatureSpheres::execPlayTemperatureAnimation)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->PlayTemperatureAnimation();
	P_NATIVE_END;
}
// ********** End Class ATemperatureSpheres Function PlayTemperatureAnimation **********************

// ********** Begin Class ATemperatureSpheres Function UpdateTemperature ***************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ATemperatureSpheres_UpdateTemperature_Statics
struct UHT_STATICS
{
	struct TemperatureSpheres_eventUpdateTemperature_Parms
	{
		TArray<float> NewTemperatures;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Temperature|Display" },
		{ "ModuleRelativePath", "TemperatureSpheres.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function UpdateTemperature constinit property declarations *********************
	static const UECodeGen_Private::FFloatPropertyParams NewProp_NewTemperatures_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_NewTemperatures;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function UpdateTemperature constinit property declarations ***********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function UpdateTemperature Property Definitions ********************************
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_NewTemperatures_Inner = { "NewTemperatures", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_NewTemperatures = { "NewTemperatures", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(TemperatureSpheres_eventUpdateTemperature_Parms, NewTemperatures), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_NewTemperatures_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_NewTemperatures,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function UpdateTemperature Property Definitions **********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATemperatureSpheres, nullptr, "UpdateTemperature", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TemperatureSpheres_eventUpdateTemperature_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TemperatureSpheres_eventUpdateTemperature_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ATemperatureSpheres_UpdateTemperature(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ATemperatureSpheres::execUpdateTemperature)
{
	P_GET_TARRAY_REF(float,Z_Param_Out_NewTemperatures);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->UpdateTemperature(Z_Param_Out_NewTemperatures);
	P_NATIVE_END;
}
// ********** End Class ATemperatureSpheres Function UpdateTemperature *****************************

// ********** Begin Class ATemperatureSpheres ******************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_ATemperatureSpheres_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "IncludePath", "TemperatureSpheres.h" },
		{ "ModuleRelativePath", "TemperatureSpheres.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_GridWidth_MetaData[] = {
		{ "Category", "Temperature|Mesh" },
		{ "ModuleRelativePath", "TemperatureSpheres.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_GridHeight_MetaData[] = {
		{ "Category", "Temperature|Mesh" },
		{ "ModuleRelativePath", "TemperatureSpheres.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CellSize_MetaData[] = {
		{ "Category", "Temperature|Mesh" },
		{ "ModuleRelativePath", "TemperatureSpheres.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_GridMesh_MetaData[] = {
		{ "Category", "Temperature" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "TemperatureSpheres.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CellMesh_MetaData[] = {
		{ "Category", "Temperature|Mesh" },
		{ "ModuleRelativePath", "TemperatureSpheres.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_GridLatitudes_MetaData[] = {
		{ "Category", "Temperature|Mesh" },
		{ "ModuleRelativePath", "TemperatureSpheres.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_GridLongitudes_MetaData[] = {
		{ "Category", "Temperature|Mesh" },
		{ "ModuleRelativePath", "TemperatureSpheres.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TemperatureMaterial_MetaData[] = {
		{ "Category", "Temperature" },
		{ "ModuleRelativePath", "TemperatureSpheres.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Gr2FilePath_MetaData[] = {
		{ "Category", "Temperature|Data" },
		{ "ModuleRelativePath", "TemperatureSpheres.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MinTemperature_MetaData[] = {
		{ "Category", "Temperature|Display" },
		{ "ModuleRelativePath", "TemperatureSpheres.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MaxTemperature_MetaData[] = {
		{ "Category", "Temperature|Display" },
		{ "ModuleRelativePath", "TemperatureSpheres.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FrameLength_MetaData[] = {
		{ "Category", "Temperature|Display" },
		{ "ModuleRelativePath", "TemperatureSpheres.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CurrentFrame_MetaData[] = {
		{ "Category", "Temperature|Display" },
		{ "ModuleRelativePath", "TemperatureSpheres.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AnimationTimer_MetaData[] = {
		{ "Category", "Temperature|Display" },
		{ "ModuleRelativePath", "TemperatureSpheres.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_IsPlaying_MetaData[] = {
		{ "Category", "Temperature|Display" },
		{ "ModuleRelativePath", "TemperatureSpheres.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class ATemperatureSpheres constinit property declarations **********************
	static const UECodeGen_Private::FIntPropertyParams NewProp_GridWidth;
	static const UECodeGen_Private::FIntPropertyParams NewProp_GridHeight;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_CellSize;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_GridMesh;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CellMesh;
	static const UECodeGen_Private::FDoublePropertyParams NewProp_GridLatitudes_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_GridLatitudes;
	static const UECodeGen_Private::FDoublePropertyParams NewProp_GridLongitudes_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_GridLongitudes;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_TemperatureMaterial;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Gr2FilePath;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MinTemperature;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MaxTemperature;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_FrameLength;
	static const UECodeGen_Private::FIntPropertyParams NewProp_CurrentFrame;
	static const UECodeGen_Private::FStructPropertyParams NewProp_AnimationTimer;
	static void NewProp_IsPlaying_SetBit(void* Obj)
	{
		((ATemperatureSpheres*)Obj)->IsPlaying = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_IsPlaying;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class ATemperatureSpheres constinit property declarations ************************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("AdvanceTemperatureFrame"), .Pointer = &ATemperatureSpheres::execAdvanceTemperatureFrame },
		{ .NameUTF8 = UTF8TEXT("BuildGrid"), .Pointer = &ATemperatureSpheres::execBuildGrid },
		{ .NameUTF8 = UTF8TEXT("LoadGribData"), .Pointer = &ATemperatureSpheres::execLoadGribData },
		{ .NameUTF8 = UTF8TEXT("PlayTemperatureAnimation"), .Pointer = &ATemperatureSpheres::execPlayTemperatureAnimation },
		{ .NameUTF8 = UTF8TEXT("UpdateTemperature"), .Pointer = &ATemperatureSpheres::execUpdateTemperature },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_ATemperatureSpheres_AdvanceTemperatureFrame, "AdvanceTemperatureFrame" }, // 869e4cd9d184c54c5e0cbdb3422c2f30c29ecd5a
		{ &Z_Construct_UFunction_ATemperatureSpheres_BuildGrid, "BuildGrid" }, // 41b1a719c4a3d60589b383f3d2f3575a8cd1a811
		{ &Z_Construct_UFunction_ATemperatureSpheres_LoadGribData, "LoadGribData" }, // 39629f12b64fb2824ff4eb194be795970e6949b7
		{ &Z_Construct_UFunction_ATemperatureSpheres_PlayTemperatureAnimation, "PlayTemperatureAnimation" }, // c4e551d4669a7f721599cc60b248a56d54a41949
		{ &Z_Construct_UFunction_ATemperatureSpheres_UpdateTemperature, "UpdateTemperature" }, // 78a97e21a7757ec74418d277af43d664ca0a50fe
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ATemperatureSpheres>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class ATemperatureSpheres Property Definitions *********************************
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_GridWidth = { "GridWidth", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(ATemperatureSpheres, GridWidth), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_GridWidth_MetaData), NewProp_GridWidth_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_GridHeight = { "GridHeight", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(ATemperatureSpheres, GridHeight), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_GridHeight_MetaData), NewProp_GridHeight_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_CellSize = { "CellSize", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(ATemperatureSpheres, CellSize), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CellSize_MetaData), NewProp_CellSize_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_GridMesh = { "GridMesh", nullptr, (EPropertyFlags)0x01140000000a001d, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ATemperatureSpheres, GridMesh), Z_Construct_UClass_UInstancedStaticMeshComponent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_GridMesh_MetaData), NewProp_GridMesh_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_CellMesh = { "CellMesh", nullptr, (EPropertyFlags)0x0114000000000005, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ATemperatureSpheres, CellMesh), Z_Construct_UClass_UStaticMesh, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CellMesh_MetaData), NewProp_CellMesh_MetaData) };
const UECodeGen_Private::FDoublePropertyParams UHT_STATICS::NewProp_GridLatitudes_Inner = { "GridLatitudes", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Double, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_GridLatitudes = { "GridLatitudes", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(ATemperatureSpheres, GridLatitudes), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_GridLatitudes_MetaData), NewProp_GridLatitudes_MetaData) };
const UECodeGen_Private::FDoublePropertyParams UHT_STATICS::NewProp_GridLongitudes_Inner = { "GridLongitudes", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Double, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_GridLongitudes = { "GridLongitudes", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(ATemperatureSpheres, GridLongitudes), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_GridLongitudes_MetaData), NewProp_GridLongitudes_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_TemperatureMaterial = { "TemperatureMaterial", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(ATemperatureSpheres, TemperatureMaterial), Z_Construct_UClass_UMaterialInterface, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TemperatureMaterial_MetaData), NewProp_TemperatureMaterial_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Gr2FilePath = { "Gr2FilePath", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(ATemperatureSpheres, Gr2FilePath), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Gr2FilePath_MetaData), NewProp_Gr2FilePath_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_MinTemperature = { "MinTemperature", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(ATemperatureSpheres, MinTemperature), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MinTemperature_MetaData), NewProp_MinTemperature_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_MaxTemperature = { "MaxTemperature", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(ATemperatureSpheres, MaxTemperature), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MaxTemperature_MetaData), NewProp_MaxTemperature_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_FrameLength = { "FrameLength", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(ATemperatureSpheres, FrameLength), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FrameLength_MetaData), NewProp_FrameLength_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_CurrentFrame = { "CurrentFrame", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(ATemperatureSpheres, CurrentFrame), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CurrentFrame_MetaData), NewProp_CurrentFrame_MetaData) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_AnimationTimer = { "AnimationTimer", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(ATemperatureSpheres, AnimationTimer), Z_Construct_UScriptStruct_FTimerHandle, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AnimationTimer_MetaData), NewProp_AnimationTimer_MetaData) }; // 32d0c8807c3ae8c8c874bddeac720e6b89d348c4
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_IsPlaying = { "IsPlaying", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(ATemperatureSpheres), &UHT_STATICS::NewProp_IsPlaying_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_IsPlaying_MetaData), NewProp_IsPlaying_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_GridWidth,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_GridHeight,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CellSize,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_GridMesh,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CellMesh,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_GridLatitudes_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_GridLatitudes,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_GridLongitudes_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_GridLongitudes,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TemperatureMaterial,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Gr2FilePath,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MinTemperature,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MaxTemperature,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_FrameLength,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CurrentFrame,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_AnimationTimer,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_IsPlaying,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class ATemperatureSpheres Property Definitions ***********************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_AActor,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_TemperatureVis,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_ATemperatureSpheres,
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
static void ATemperatureSpheres_StaticRegisterNativesATemperatureSpheres()
{
	UClass* Class = ATemperatureSpheres::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_ATemperatureSpheres;
UClass* Z_Construct_UClass_ATemperatureSpheres(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = ATemperatureSpheres;
		if (!Z_Registration_Info_UClass_ATemperatureSpheres.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TemperatureSpheres"),
				Z_Registration_Info_UClass_ATemperatureSpheres.InnerSingleton,
				ATemperatureSpheres_StaticRegisterNativesATemperatureSpheres,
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
		return Z_Registration_Info_UClass_ATemperatureSpheres.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_ATemperatureSpheres.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ATemperatureSpheres.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_ATemperatureSpheres.OuterSingleton;
}
#undef UHT_STATICS
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, ATemperatureSpheres);
ATemperatureSpheres::~ATemperatureSpheres() {}
// ********** End Class ATemperatureSpheres ********************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Unreal_Projects_TemperatureVis_Source_TemperatureVis_TemperatureSpheres_h__Script_TemperatureVis_Statics
struct UHT_STATICS
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ Z_Construct_UScriptStruct_FTemperatureFrame, Z_Construct_UScriptStruct_FTemperatureFrame_Statics::NewStructOps, TEXT("TemperatureFrame"),&Z_Registration_Info_UScriptStruct_FTemperatureFrame, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FTemperatureFrame), 2654782244U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ATemperatureSpheres, TEXT("ATemperatureSpheres"), &Z_Registration_Info_UClass_ATemperatureSpheres, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ATemperatureSpheres), 1931003469U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Unreal_Projects_TemperatureVis_Source_TemperatureVis_TemperatureSpheres_h__Script_TemperatureVis_712c3b198690d8721b26084b9d231e0a3a5369a4{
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
