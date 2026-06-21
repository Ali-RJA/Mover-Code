// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "MassMoverInputTranslator.h"

#ifdef MOVERMASSINTEGRATION_MassMoverInputTranslator_generated_h
#error "MassMoverInputTranslator.generated.h already included, missing '#pragma once' in MassMoverInputTranslator.h"
#endif
#define MOVERMASSINTEGRATION_MassMoverInputTranslator_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin ScriptStruct FLightweightMoverInputWrapperFragment *****************************
struct Z_Construct_UScriptStruct_FLightweightMoverInputWrapperFragment_Statics;
MOVERMASSINTEGRATION_API UScriptStruct* Z_Construct_UScriptStruct_FLightweightMoverInputWrapperFragment(ETypeConstructPhase);

#define FID_Engine_Plugins_Experimental_MoverIntegrations_Source_MoverMassIntegration_Public_MassMoverInputTranslator_h_19_GENERATED_BODY \
	friend struct ::Z_Construct_UScriptStruct_FLightweightMoverInputWrapperFragment_Statics; \
	UE_NODEBUG static UScriptStruct* StaticStruct() { return Z_Construct_UScriptStruct_FLightweightMoverInputWrapperFragment(ETypeConstructPhase::Inner); } \
	typedef FObjectWrapperFragment Super;


struct FLightweightMoverInputWrapperFragment;
// ********** End ScriptStruct FLightweightMoverInputWrapperFragment *******************************

// ********** Begin ScriptStruct FMoverWrapperFragment *********************************************
struct Z_Construct_UScriptStruct_FMoverWrapperFragment_Statics;
MOVERMASSINTEGRATION_API UScriptStruct* Z_Construct_UScriptStruct_FMoverWrapperFragment(ETypeConstructPhase);

#define FID_Engine_Plugins_Experimental_MoverIntegrations_Source_MoverMassIntegration_Public_MassMoverInputTranslator_h_27_GENERATED_BODY \
	friend struct ::Z_Construct_UScriptStruct_FMoverWrapperFragment_Statics; \
	UE_NODEBUG static UScriptStruct* StaticStruct() { return Z_Construct_UScriptStruct_FMoverWrapperFragment(ETypeConstructPhase::Inner); } \
	typedef FObjectWrapperFragment Super;


struct FMoverWrapperFragment;
// ********** End ScriptStruct FMoverWrapperFragment ***********************************************

// ********** Begin Class UMassToMoverInputTranslator **********************************************
struct Z_Construct_UClass_UMassToMoverInputTranslator_Statics;
MOVERMASSINTEGRATION_API UClass* Z_Construct_UClass_UMassToMoverInputTranslator(ETypeConstructPhase);

#define FID_Engine_Plugins_Experimental_MoverIntegrations_Source_MoverMassIntegration_Public_MassMoverInputTranslator_h_37_INCLASS_NO_PURE_DECLS \
private: \
	friend struct ::Z_Construct_UClass_UMassToMoverInputTranslator_Statics; \
	friend MOVERMASSINTEGRATION_API UClass* ::Z_Construct_UClass_UMassToMoverInputTranslator(ETypeConstructPhase); \
public: \
	DECLARE_CLASS2(UMassToMoverInputTranslator, UMassTranslator, COMPILED_IN_FLAGS(0 | CLASS_DefaultConfig | CLASS_Config), CASTCLASS_None, TEXT("/Script/MoverMassIntegration"), Z_Construct_UClass_UMassToMoverInputTranslator) \
	DECLARE_SERIALIZER(UMassToMoverInputTranslator)


#define FID_Engine_Plugins_Experimental_MoverIntegrations_Source_MoverMassIntegration_Public_MassMoverInputTranslator_h_37_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	UMassToMoverInputTranslator(UMassToMoverInputTranslator&&) = delete; \
	UMassToMoverInputTranslator(const UMassToMoverInputTranslator&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(MOVERMASSINTEGRATION_API, UMassToMoverInputTranslator); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMassToMoverInputTranslator); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UMassToMoverInputTranslator) \
	MOVERMASSINTEGRATION_API virtual ~UMassToMoverInputTranslator();


#define FID_Engine_Plugins_Experimental_MoverIntegrations_Source_MoverMassIntegration_Public_MassMoverInputTranslator_h_34_PROLOG
#define FID_Engine_Plugins_Experimental_MoverIntegrations_Source_MoverMassIntegration_Public_MassMoverInputTranslator_h_37_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Engine_Plugins_Experimental_MoverIntegrations_Source_MoverMassIntegration_Public_MassMoverInputTranslator_h_37_INCLASS_NO_PURE_DECLS \
	FID_Engine_Plugins_Experimental_MoverIntegrations_Source_MoverMassIntegration_Public_MassMoverInputTranslator_h_37_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UMassToMoverInputTranslator;

// ********** End Class UMassToMoverInputTranslator ************************************************

// ********** Begin Class UMoverInputToMassTranslator **********************************************
struct Z_Construct_UClass_UMoverInputToMassTranslator_Statics;
MOVERMASSINTEGRATION_API UClass* Z_Construct_UClass_UMoverInputToMassTranslator(ETypeConstructPhase);

#define FID_Engine_Plugins_Experimental_MoverIntegrations_Source_MoverMassIntegration_Public_MassMoverInputTranslator_h_54_INCLASS_NO_PURE_DECLS \
private: \
	friend struct ::Z_Construct_UClass_UMoverInputToMassTranslator_Statics; \
	friend MOVERMASSINTEGRATION_API UClass* ::Z_Construct_UClass_UMoverInputToMassTranslator(ETypeConstructPhase); \
public: \
	DECLARE_CLASS2(UMoverInputToMassTranslator, UMassTranslator, COMPILED_IN_FLAGS(0 | CLASS_DefaultConfig | CLASS_Config), CASTCLASS_None, TEXT("/Script/MoverMassIntegration"), Z_Construct_UClass_UMoverInputToMassTranslator) \
	DECLARE_SERIALIZER(UMoverInputToMassTranslator)


#define FID_Engine_Plugins_Experimental_MoverIntegrations_Source_MoverMassIntegration_Public_MassMoverInputTranslator_h_54_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	UMoverInputToMassTranslator(UMoverInputToMassTranslator&&) = delete; \
	UMoverInputToMassTranslator(const UMoverInputToMassTranslator&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(MOVERMASSINTEGRATION_API, UMoverInputToMassTranslator); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMoverInputToMassTranslator); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UMoverInputToMassTranslator) \
	MOVERMASSINTEGRATION_API virtual ~UMoverInputToMassTranslator();


#define FID_Engine_Plugins_Experimental_MoverIntegrations_Source_MoverMassIntegration_Public_MassMoverInputTranslator_h_51_PROLOG
#define FID_Engine_Plugins_Experimental_MoverIntegrations_Source_MoverMassIntegration_Public_MassMoverInputTranslator_h_54_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Engine_Plugins_Experimental_MoverIntegrations_Source_MoverMassIntegration_Public_MassMoverInputTranslator_h_54_INCLASS_NO_PURE_DECLS \
	FID_Engine_Plugins_Experimental_MoverIntegrations_Source_MoverMassIntegration_Public_MassMoverInputTranslator_h_54_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UMoverInputToMassTranslator;

// ********** End Class UMoverInputToMassTranslator ************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Engine_Plugins_Experimental_MoverIntegrations_Source_MoverMassIntegration_Public_MassMoverInputTranslator_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
