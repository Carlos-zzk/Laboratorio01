// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NavesUSFX_012026/GameMod.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeGameMod() {}
// Cross Module References
	NAVESUSFX_012026_API UClass* Z_Construct_UClass_AGameMod_NoRegister();
	NAVESUSFX_012026_API UClass* Z_Construct_UClass_AGameMod();
	ENGINE_API UClass* Z_Construct_UClass_AGameModeBase();
	UPackage* Z_Construct_UPackage__Script_NavesUSFX_012026();
	COREUOBJECT_API UClass* Z_Construct_UClass_UClass();
	NAVESUSFX_012026_API UClass* Z_Construct_UClass_AEnemigo_NoRegister();
// End Cross Module References
	void AGameMod::StaticRegisterNativesAGameMod()
	{
	}
	UClass* Z_Construct_UClass_AGameMod_NoRegister()
	{
		return AGameMod::StaticClass();
	}
	struct Z_Construct_UClass_AGameMod_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_ClaseEnemigoAFormar_MetaData[];
#endif
		static const UE4CodeGen_Private::FClassPropertyParams NewProp_ClaseEnemigoAFormar;
		static const UE4CodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_AGameMod_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AGameModeBase,
		(UObject* (*)())Z_Construct_UPackage__Script_NavesUSFX_012026,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AGameMod_Statics::Class_MetaDataParams[] = {
		{ "HideCategories", "Info Rendering MovementReplication Replication Actor Input Movement Collision Rendering Utilities|Transformation" },
		{ "IncludePath", "GameMod.h" },
		{ "ModuleRelativePath", "GameMod.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
	};
#endif
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AGameMod_Statics::NewProp_ClaseEnemigoAFormar_MetaData[] = {
		{ "Category", "Spawneo" },
		{ "Comment", "// Propiedad para asignar el Blueprint del Enemigo en el editor\n" },
		{ "ModuleRelativePath", "GameMod.h" },
		{ "ToolTip", "Propiedad para asignar el Blueprint del Enemigo en el editor" },
	};
#endif
	const UE4CodeGen_Private::FClassPropertyParams Z_Construct_UClass_AGameMod_Statics::NewProp_ClaseEnemigoAFormar = { "ClaseEnemigoAFormar", nullptr, (EPropertyFlags)0x0024080000000001, UE4CodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(AGameMod, ClaseEnemigoAFormar), Z_Construct_UClass_AEnemigo_NoRegister, Z_Construct_UClass_UClass, METADATA_PARAMS(Z_Construct_UClass_AGameMod_Statics::NewProp_ClaseEnemigoAFormar_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AGameMod_Statics::NewProp_ClaseEnemigoAFormar_MetaData)) };
	const UE4CodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AGameMod_Statics::PropPointers[] = {
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AGameMod_Statics::NewProp_ClaseEnemigoAFormar,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_AGameMod_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AGameMod>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_AGameMod_Statics::ClassParams = {
		&AGameMod::StaticClass,
		"Game",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_AGameMod_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_AGameMod_Statics::PropPointers),
		0,
		0x009002ACu,
		METADATA_PARAMS(Z_Construct_UClass_AGameMod_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_AGameMod_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_AGameMod()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_AGameMod_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(AGameMod, 665937650);
	template<> NAVESUSFX_012026_API UClass* StaticClass<AGameMod>()
	{
		return AGameMod::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_AGameMod(Z_Construct_UClass_AGameMod, &AGameMod::StaticClass, TEXT("/Script/NavesUSFX_012026"), TEXT("AGameMod"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(AGameMod);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
