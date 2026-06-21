// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "ChaosMover/Character/ChaosCharacterMoverComponent.h"

#ifdef CHAOSMOVER_ChaosCharacterMoverComponent_generated_h
#error "ChaosCharacterMoverComponent.generated.h already included, missing '#pragma once' in ChaosCharacterMoverComponent.h"
#endif
#define CHAOSMOVER_ChaosCharacterMoverComponent_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UChaosCharacterMoverComponent;
enum class EChaosMoverVelocityEffectMode : uint8;
struct FChaosMovementSettingsOverrides;
struct FLandedEventData;
struct FWaterCheckResult;

// ********** Begin Class UChaosCharacterMoverComponent ********************************************
#define FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_Character_ChaosCharacterMoverComponent_h_23_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execCancelMovementSettingsOverrides); \
	DECLARE_FUNCTION(execOverrideMovementSettings); \
	DECLARE_FUNCTION(execLaunch); \
	DECLARE_FUNCTION(execTryGetLastWaterResult);


struct Z_Construct_UClass_UChaosCharacterMoverComponent_Statics;
CHAOSMOVER_API UClass* Z_Construct_UClass_UChaosCharacterMoverComponent(ETypeConstructPhase);

#define FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_Character_ChaosCharacterMoverComponent_h_23_INCLASS_NO_PURE_DECLS \
private: \
	friend struct ::Z_Construct_UClass_UChaosCharacterMoverComponent_Statics; \
	friend CHAOSMOVER_API UClass* ::Z_Construct_UClass_UChaosCharacterMoverComponent(ETypeConstructPhase); \
public: \
	DECLARE_CLASS2(UChaosCharacterMoverComponent, UCharacterMoverComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/ChaosMover"), Z_Construct_UClass_UChaosCharacterMoverComponent) \
	DECLARE_SERIALIZER(UChaosCharacterMoverComponent)


#define FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_Character_ChaosCharacterMoverComponent_h_23_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	UChaosCharacterMoverComponent(UChaosCharacterMoverComponent&&) = delete; \
	UChaosCharacterMoverComponent(const UChaosCharacterMoverComponent&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(CHAOSMOVER_API, UChaosCharacterMoverComponent); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UChaosCharacterMoverComponent); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UChaosCharacterMoverComponent) \
	CHAOSMOVER_API virtual ~UChaosCharacterMoverComponent();


#define FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_Character_ChaosCharacterMoverComponent_h_20_PROLOG
#define FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_Character_ChaosCharacterMoverComponent_h_23_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_Character_ChaosCharacterMoverComponent_h_23_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_Character_ChaosCharacterMoverComponent_h_23_INCLASS_NO_PURE_DECLS \
	FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_Character_ChaosCharacterMoverComponent_h_23_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UChaosCharacterMoverComponent;

// ********** End Class UChaosCharacterMoverComponent **********************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_Character_ChaosCharacterMoverComponent_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
