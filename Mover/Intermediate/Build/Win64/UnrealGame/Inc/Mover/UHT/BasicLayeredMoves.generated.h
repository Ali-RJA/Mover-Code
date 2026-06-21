// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "DefaultMovementSet/LayeredMoves/BasicLayeredMoves.h"

#ifdef MOVER_BasicLayeredMoves_generated_h
#error "BasicLayeredMoves.generated.h already included, missing '#pragma once' in BasicLayeredMoves.h"
#endif
#define MOVER_BasicLayeredMoves_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "Templates/IsUEnumClass.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin ScriptStruct FLayeredMove_LinearVelocity ***************************************
struct Z_Construct_UScriptStruct_FLayeredMove_LinearVelocity_Statics;
MOVER_API UScriptStruct* Z_Construct_UScriptStruct_FLayeredMove_LinearVelocity(ETypeConstructPhase);

#define FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_DefaultMovementSet_LayeredMoves_BasicLayeredMoves_h_31_GENERATED_BODY \
	friend struct ::Z_Construct_UScriptStruct_FLayeredMove_LinearVelocity_Statics; \
	UE_NODEBUG static UScriptStruct* StaticStruct() { return Z_Construct_UScriptStruct_FLayeredMove_LinearVelocity(ETypeConstructPhase::Inner); } \
	typedef FLayeredMoveBase Super;


struct FLayeredMove_LinearVelocity;
// ********** End ScriptStruct FLayeredMove_LinearVelocity *****************************************

// ********** Begin ScriptStruct FLinearVelocityMoveActivationParams *******************************
struct Z_Construct_UScriptStruct_FLinearVelocityMoveActivationParams_Statics;
MOVER_API UScriptStruct* Z_Construct_UScriptStruct_FLinearVelocityMoveActivationParams(ETypeConstructPhase);

#define FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_DefaultMovementSet_LayeredMoves_BasicLayeredMoves_h_82_GENERATED_BODY \
	friend struct ::Z_Construct_UScriptStruct_FLinearVelocityMoveActivationParams_Statics; \
	UE_NODEBUG static UScriptStruct* StaticStruct() { return Z_Construct_UScriptStruct_FLinearVelocityMoveActivationParams(ETypeConstructPhase::Inner); } \
	typedef FLayeredMoveActivationParams Super;


struct FLinearVelocityMoveActivationParams;
// ********** End ScriptStruct FLinearVelocityMoveActivationParams *********************************

// ********** Begin ScriptStruct FLinearVelocityMoveData *******************************************
struct Z_Construct_UScriptStruct_FLinearVelocityMoveData_Statics;
MOVER_API UScriptStruct* Z_Construct_UScriptStruct_FLinearVelocityMoveData(ETypeConstructPhase);

#define FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_DefaultMovementSet_LayeredMoves_BasicLayeredMoves_h_96_GENERATED_BODY \
	friend struct ::Z_Construct_UScriptStruct_FLinearVelocityMoveData_Statics; \
	UE_NODEBUG static UScriptStruct* StaticStruct() { return Z_Construct_UScriptStruct_FLinearVelocityMoveData(ETypeConstructPhase::Inner); } \
	typedef FLayeredMoveInstancedData Super;


struct FLinearVelocityMoveData;
// ********** End ScriptStruct FLinearVelocityMoveData *********************************************

// ********** Begin Class ULinearVelocityMoveLogic *************************************************
struct Z_Construct_UClass_ULinearVelocityMoveLogic_Statics;
MOVER_API UClass* Z_Construct_UClass_ULinearVelocityMoveLogic(ETypeConstructPhase);

#define FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_DefaultMovementSet_LayeredMoves_BasicLayeredMoves_h_129_INCLASS_NO_PURE_DECLS \
private: \
	friend struct ::Z_Construct_UClass_ULinearVelocityMoveLogic_Statics; \
	friend MOVER_API UClass* ::Z_Construct_UClass_ULinearVelocityMoveLogic(ETypeConstructPhase); \
public: \
	DECLARE_CLASS2(ULinearVelocityMoveLogic, ULayeredMoveLogic, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Mover"), Z_Construct_UClass_ULinearVelocityMoveLogic) \
	DECLARE_SERIALIZER(ULinearVelocityMoveLogic)


#define FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_DefaultMovementSet_LayeredMoves_BasicLayeredMoves_h_129_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ULinearVelocityMoveLogic(ULinearVelocityMoveLogic&&) = delete; \
	ULinearVelocityMoveLogic(const ULinearVelocityMoveLogic&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ULinearVelocityMoveLogic); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ULinearVelocityMoveLogic); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ULinearVelocityMoveLogic) \
	NO_API virtual ~ULinearVelocityMoveLogic();


#define FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_DefaultMovementSet_LayeredMoves_BasicLayeredMoves_h_126_PROLOG
#define FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_DefaultMovementSet_LayeredMoves_BasicLayeredMoves_h_129_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_DefaultMovementSet_LayeredMoves_BasicLayeredMoves_h_129_INCLASS_NO_PURE_DECLS \
	FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_DefaultMovementSet_LayeredMoves_BasicLayeredMoves_h_129_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ULinearVelocityMoveLogic;

// ********** End Class ULinearVelocityMoveLogic ***************************************************

// ********** Begin ScriptStruct FLayeredMove_JumpImpulseOverDuration ******************************
struct Z_Construct_UScriptStruct_FLayeredMove_JumpImpulseOverDuration_Statics;
MOVER_API UScriptStruct* Z_Construct_UScriptStruct_FLayeredMove_JumpImpulseOverDuration(ETypeConstructPhase);

#define FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_DefaultMovementSet_LayeredMoves_BasicLayeredMoves_h_149_GENERATED_BODY \
	friend struct ::Z_Construct_UScriptStruct_FLayeredMove_JumpImpulseOverDuration_Statics; \
	UE_NODEBUG static UScriptStruct* StaticStruct() { return Z_Construct_UScriptStruct_FLayeredMove_JumpImpulseOverDuration(ETypeConstructPhase::Inner); } \
	typedef FLayeredMoveBase Super;


struct FLayeredMove_JumpImpulseOverDuration;
// ********** End ScriptStruct FLayeredMove_JumpImpulseOverDuration ********************************

// ********** Begin ScriptStruct FLayeredMove_JumpTo ***********************************************
struct Z_Construct_UScriptStruct_FLayeredMove_JumpTo_Statics;
MOVER_API UScriptStruct* Z_Construct_UScriptStruct_FLayeredMove_JumpTo(ETypeConstructPhase);

#define FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_DefaultMovementSet_LayeredMoves_BasicLayeredMoves_h_189_GENERATED_BODY \
	friend struct ::Z_Construct_UScriptStruct_FLayeredMove_JumpTo_Statics; \
	UE_NODEBUG static UScriptStruct* StaticStruct() { return Z_Construct_UScriptStruct_FLayeredMove_JumpTo(ETypeConstructPhase::Inner); } \
	typedef FLayeredMoveBase Super;


struct FLayeredMove_JumpTo;
// ********** End ScriptStruct FLayeredMove_JumpTo *************************************************

// ********** Begin ScriptStruct FLayeredMove_MoveTo ***********************************************
struct Z_Construct_UScriptStruct_FLayeredMove_MoveTo_Statics;
MOVER_API UScriptStruct* Z_Construct_UScriptStruct_FLayeredMove_MoveTo(ETypeConstructPhase);

#define FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_DefaultMovementSet_LayeredMoves_BasicLayeredMoves_h_255_GENERATED_BODY \
	friend struct ::Z_Construct_UScriptStruct_FLayeredMove_MoveTo_Statics; \
	UE_NODEBUG static UScriptStruct* StaticStruct() { return Z_Construct_UScriptStruct_FLayeredMove_MoveTo(ETypeConstructPhase::Inner); } \
	typedef FLayeredMoveBase Super;


struct FLayeredMove_MoveTo;
// ********** End ScriptStruct FLayeredMove_MoveTo *************************************************

// ********** Begin ScriptStruct FLayeredMove_MoveToDynamic ****************************************
struct Z_Construct_UScriptStruct_FLayeredMove_MoveToDynamic_Statics;
MOVER_API UScriptStruct* Z_Construct_UScriptStruct_FLayeredMove_MoveToDynamic(ETypeConstructPhase);

#define FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_DefaultMovementSet_LayeredMoves_BasicLayeredMoves_h_318_GENERATED_BODY \
	friend struct ::Z_Construct_UScriptStruct_FLayeredMove_MoveToDynamic_Statics; \
	UE_NODEBUG static UScriptStruct* StaticStruct() { return Z_Construct_UScriptStruct_FLayeredMove_MoveToDynamic(ETypeConstructPhase::Inner); } \
	typedef FLayeredMove_MoveTo Super;


struct FLayeredMove_MoveToDynamic;
// ********** End ScriptStruct FLayeredMove_MoveToDynamic ******************************************

// ********** Begin ScriptStruct FLayeredMove_RadialImpulse ****************************************
struct Z_Construct_UScriptStruct_FLayeredMove_RadialImpulse_Statics;
MOVER_API UScriptStruct* Z_Construct_UScriptStruct_FLayeredMove_RadialImpulse(ETypeConstructPhase);

#define FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_DefaultMovementSet_LayeredMoves_BasicLayeredMoves_h_355_GENERATED_BODY \
	friend struct ::Z_Construct_UScriptStruct_FLayeredMove_RadialImpulse_Statics; \
	UE_NODEBUG static UScriptStruct* StaticStruct() { return Z_Construct_UScriptStruct_FLayeredMove_RadialImpulse(ETypeConstructPhase::Inner); } \
	typedef FLayeredMoveBase Super;


struct FLayeredMove_RadialImpulse;
// ********** End ScriptStruct FLayeredMove_RadialImpulse ******************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_DefaultMovementSet_LayeredMoves_BasicLayeredMoves_h

// ********** Begin Enum ELayeredMove_ConstantVelocitySettingsFlags ********************************
#define FOREACH_ENUM_ELAYEREDMOVE_CONSTANTVELOCITYSETTINGSFLAGS(op) \
	op(ELayeredMove_ConstantVelocitySettingsFlags::NoFlags) \
	op(ELayeredMove_ConstantVelocitySettingsFlags::VelocityStartRelative) \
	op(ELayeredMove_ConstantVelocitySettingsFlags::VelocityAlwaysRelative) 

enum class ELayeredMove_ConstantVelocitySettingsFlags : uint8;
template<> struct TIsUEnumClass<ELayeredMove_ConstantVelocitySettingsFlags> { enum { Value = true }; };
template<> UE_NODEBUG MOVER_NON_ATTRIBUTED_API UEnum* StaticEnum<ELayeredMove_ConstantVelocitySettingsFlags>();
// ********** End Enum ELayeredMove_ConstantVelocitySettingsFlags **********************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
