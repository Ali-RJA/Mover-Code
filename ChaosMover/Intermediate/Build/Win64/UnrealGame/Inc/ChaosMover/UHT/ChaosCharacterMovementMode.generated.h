// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "ChaosMover/Character/Modes/ChaosCharacterMovementMode.h"

#ifdef CHAOSMOVER_ChaosCharacterMovementMode_generated_h
#error "ChaosCharacterMovementMode.generated.h already included, missing '#pragma once' in ChaosCharacterMovementMode.h"
#endif
#define CHAOSMOVER_ChaosCharacterMovementMode_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "Templates/IsUEnumClass.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class UChaosCharacterMovementMode **********************************************
struct Z_Construct_UClass_UChaosCharacterMovementMode_Statics;
CHAOSMOVER_API UClass* Z_Construct_UClass_UChaosCharacterMovementMode(ETypeConstructPhase);

#define FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_Character_Modes_ChaosCharacterMovementMode_h_33_INCLASS_NO_PURE_DECLS \
private: \
	friend struct ::Z_Construct_UClass_UChaosCharacterMovementMode_Statics; \
	friend CHAOSMOVER_API UClass* ::Z_Construct_UClass_UChaosCharacterMovementMode(ETypeConstructPhase); \
public: \
	DECLARE_CLASS2(UChaosCharacterMovementMode, UChaosMovementMode, COMPILED_IN_FLAGS(CLASS_Abstract), CASTCLASS_None, TEXT("/Script/ChaosMover"), Z_Construct_UClass_UChaosCharacterMovementMode) \
	DECLARE_SERIALIZER(UChaosCharacterMovementMode) \
	[[deprecated("Do not call _getUObject(), use Cast.")]] virtual UObject* _getUObject() const override { return const_cast<UChaosCharacterMovementMode*>(this); }


#define FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_Character_Modes_ChaosCharacterMovementMode_h_33_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	UChaosCharacterMovementMode(UChaosCharacterMovementMode&&) = delete; \
	UChaosCharacterMovementMode(const UChaosCharacterMovementMode&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(CHAOSMOVER_API, UChaosCharacterMovementMode); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UChaosCharacterMovementMode); \
	DEFINE_ABSTRACT_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UChaosCharacterMovementMode) \
	CHAOSMOVER_API virtual ~UChaosCharacterMovementMode();


#define FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_Character_Modes_ChaosCharacterMovementMode_h_26_PROLOG
#define FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_Character_Modes_ChaosCharacterMovementMode_h_33_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_Character_Modes_ChaosCharacterMovementMode_h_33_INCLASS_NO_PURE_DECLS \
	FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_Character_Modes_ChaosCharacterMovementMode_h_33_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UChaosCharacterMovementMode;

// ********** End Class UChaosCharacterMovementMode ************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_Character_Modes_ChaosCharacterMovementMode_h

// ********** Begin Enum ECharacterMoverFrictionOverrideMode ***************************************
#define FOREACH_ENUM_ECHARACTERMOVERFRICTIONOVERRIDEMODE(op) \
	op(ECharacterMoverFrictionOverrideMode::DoNotOverride) \
	op(ECharacterMoverFrictionOverrideMode::AlwaysOverrideToZero) \
	op(ECharacterMoverFrictionOverrideMode::OverrideToZeroWhenMoving) 

enum class ECharacterMoverFrictionOverrideMode : uint8;
template<> struct TIsUEnumClass<ECharacterMoverFrictionOverrideMode> { enum { Value = true }; };
template<> UE_NODEBUG CHAOSMOVER_NON_ATTRIBUTED_API UEnum* StaticEnum<ECharacterMoverFrictionOverrideMode>();
// ********** End Enum ECharacterMoverFrictionOverrideMode *****************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
