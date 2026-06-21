// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "MoverInputTrait.h"

#ifdef MOVERMASSINTEGRATION_MoverInputTrait_generated_h
#error "MoverInputTrait.generated.h already included, missing '#pragma once' in MoverInputTrait.h"
#endif
#define MOVERMASSINTEGRATION_MoverInputTrait_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class UMoverInputTrait *********************************************************
struct Z_Construct_UClass_UMoverInputTrait_Statics;
MOVERMASSINTEGRATION_API UClass* Z_Construct_UClass_UMoverInputTrait(ETypeConstructPhase);

#define FID_Engine_Plugins_Experimental_MoverIntegrations_Source_MoverMassIntegration_Public_MoverInputTrait_h_16_INCLASS_NO_PURE_DECLS \
private: \
	friend struct ::Z_Construct_UClass_UMoverInputTrait_Statics; \
	friend MOVERMASSINTEGRATION_API UClass* ::Z_Construct_UClass_UMoverInputTrait(ETypeConstructPhase); \
public: \
	DECLARE_CLASS2(UMoverInputTrait, UMassEntityTraitBase, COMPILED_IN_FLAGS(0 | CLASS_DefaultConfig), CASTCLASS_None, TEXT("/Script/MoverMassIntegration"), Z_Construct_UClass_UMoverInputTrait) \
	DECLARE_SERIALIZER(UMoverInputTrait)


#define FID_Engine_Plugins_Experimental_MoverIntegrations_Source_MoverMassIntegration_Public_MoverInputTrait_h_16_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	MOVERMASSINTEGRATION_API UMoverInputTrait(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UMoverInputTrait(UMoverInputTrait&&) = delete; \
	UMoverInputTrait(const UMoverInputTrait&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(MOVERMASSINTEGRATION_API, UMoverInputTrait); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMoverInputTrait); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UMoverInputTrait) \
	MOVERMASSINTEGRATION_API virtual ~UMoverInputTrait();


#define FID_Engine_Plugins_Experimental_MoverIntegrations_Source_MoverMassIntegration_Public_MoverInputTrait_h_13_PROLOG
#define FID_Engine_Plugins_Experimental_MoverIntegrations_Source_MoverMassIntegration_Public_MoverInputTrait_h_16_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Engine_Plugins_Experimental_MoverIntegrations_Source_MoverMassIntegration_Public_MoverInputTrait_h_16_INCLASS_NO_PURE_DECLS \
	FID_Engine_Plugins_Experimental_MoverIntegrations_Source_MoverMassIntegration_Public_MoverInputTrait_h_16_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UMoverInputTrait;

// ********** End Class UMoverInputTrait ***********************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Engine_Plugins_Experimental_MoverIntegrations_Source_MoverMassIntegration_Public_MoverInputTrait_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
