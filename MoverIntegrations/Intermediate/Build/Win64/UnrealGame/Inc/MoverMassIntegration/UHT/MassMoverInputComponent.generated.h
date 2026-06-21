// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "MassMoverInputComponent.h"

#ifdef MOVERMASSINTEGRATION_MassMoverInputComponent_generated_h
#error "MassMoverInputComponent.generated.h already included, missing '#pragma once' in MassMoverInputComponent.h"
#endif
#define MOVERMASSINTEGRATION_MassMoverInputComponent_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class UMassMoverInputComponent *************************************************
struct Z_Construct_UClass_UMassMoverInputComponent_Statics;
MOVERMASSINTEGRATION_API UClass* Z_Construct_UClass_UMassMoverInputComponent(ETypeConstructPhase);

#define FID_Engine_Plugins_Experimental_MoverIntegrations_Source_MoverMassIntegration_Public_MassMoverInputComponent_h_16_INCLASS_NO_PURE_DECLS \
private: \
	friend struct ::Z_Construct_UClass_UMassMoverInputComponent_Statics; \
	friend MOVERMASSINTEGRATION_API UClass* ::Z_Construct_UClass_UMassMoverInputComponent(ETypeConstructPhase); \
public: \
	DECLARE_CLASS2(UMassMoverInputComponent, UActorComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/MoverMassIntegration"), Z_Construct_UClass_UMassMoverInputComponent) \
	DECLARE_SERIALIZER(UMassMoverInputComponent) \
	[[deprecated("Do not call _getUObject(), use Cast.")]] virtual UObject* _getUObject() const override { return const_cast<UMassMoverInputComponent*>(this); }


#define FID_Engine_Plugins_Experimental_MoverIntegrations_Source_MoverMassIntegration_Public_MassMoverInputComponent_h_16_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	MOVERMASSINTEGRATION_API UMassMoverInputComponent(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UMassMoverInputComponent(UMassMoverInputComponent&&) = delete; \
	UMassMoverInputComponent(const UMassMoverInputComponent&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(MOVERMASSINTEGRATION_API, UMassMoverInputComponent); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMassMoverInputComponent); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UMassMoverInputComponent) \
	MOVERMASSINTEGRATION_API virtual ~UMassMoverInputComponent();


#define FID_Engine_Plugins_Experimental_MoverIntegrations_Source_MoverMassIntegration_Public_MassMoverInputComponent_h_13_PROLOG
#define FID_Engine_Plugins_Experimental_MoverIntegrations_Source_MoverMassIntegration_Public_MassMoverInputComponent_h_16_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Engine_Plugins_Experimental_MoverIntegrations_Source_MoverMassIntegration_Public_MassMoverInputComponent_h_16_INCLASS_NO_PURE_DECLS \
	FID_Engine_Plugins_Experimental_MoverIntegrations_Source_MoverMassIntegration_Public_MassMoverInputComponent_h_16_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UMassMoverInputComponent;

// ********** End Class UMassMoverInputComponent ***************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Engine_Plugins_Experimental_MoverIntegrations_Source_MoverMassIntegration_Public_MassMoverInputComponent_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
