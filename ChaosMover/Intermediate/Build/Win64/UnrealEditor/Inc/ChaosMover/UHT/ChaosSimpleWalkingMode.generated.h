// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "ChaosMover/Character/Modes/ChaosSimpleWalkingMode.h"

#ifdef CHAOSMOVER_ChaosSimpleWalkingMode_generated_h
#error "ChaosSimpleWalkingMode.generated.h already included, missing '#pragma once' in ChaosSimpleWalkingMode.h"
#endif
#define CHAOSMOVER_ChaosSimpleWalkingMode_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
struct FMoverTickStartData;

// ********** Begin Class UChaosSimpleWalkingMode **************************************************
#define FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_Character_Modes_ChaosSimpleWalkingMode_h_22_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGenerateWalkMove);


#define FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_Character_Modes_ChaosSimpleWalkingMode_h_22_CALLBACK_WRAPPERS
struct Z_Construct_UClass_UChaosSimpleWalkingMode_Statics;
CHAOSMOVER_API UClass* Z_Construct_UClass_UChaosSimpleWalkingMode(ETypeConstructPhase);

#define FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_Character_Modes_ChaosSimpleWalkingMode_h_22_INCLASS_NO_PURE_DECLS \
private: \
	friend struct ::Z_Construct_UClass_UChaosSimpleWalkingMode_Statics; \
	friend CHAOSMOVER_API UClass* ::Z_Construct_UClass_UChaosSimpleWalkingMode(ETypeConstructPhase); \
public: \
	DECLARE_CLASS2(UChaosSimpleWalkingMode, UChaosWalkingMode, COMPILED_IN_FLAGS(CLASS_Abstract), CASTCLASS_None, TEXT("/Script/ChaosMover"), Z_Construct_UClass_UChaosSimpleWalkingMode) \
	DECLARE_SERIALIZER(UChaosSimpleWalkingMode)


#define FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_Character_Modes_ChaosSimpleWalkingMode_h_22_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	CHAOSMOVER_API UChaosSimpleWalkingMode(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UChaosSimpleWalkingMode(UChaosSimpleWalkingMode&&) = delete; \
	UChaosSimpleWalkingMode(const UChaosSimpleWalkingMode&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(CHAOSMOVER_API, UChaosSimpleWalkingMode); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UChaosSimpleWalkingMode); \
	DEFINE_ABSTRACT_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UChaosSimpleWalkingMode) \
	CHAOSMOVER_API virtual ~UChaosSimpleWalkingMode();


#define FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_Character_Modes_ChaosSimpleWalkingMode_h_19_PROLOG
#define FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_Character_Modes_ChaosSimpleWalkingMode_h_22_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_Character_Modes_ChaosSimpleWalkingMode_h_22_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_Character_Modes_ChaosSimpleWalkingMode_h_22_CALLBACK_WRAPPERS \
	FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_Character_Modes_ChaosSimpleWalkingMode_h_22_INCLASS_NO_PURE_DECLS \
	FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_Character_Modes_ChaosSimpleWalkingMode_h_22_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UChaosSimpleWalkingMode;

// ********** End Class UChaosSimpleWalkingMode ****************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_Character_Modes_ChaosSimpleWalkingMode_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
