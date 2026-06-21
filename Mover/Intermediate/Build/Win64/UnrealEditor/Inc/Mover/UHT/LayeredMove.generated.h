// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "LayeredMove.h"

#ifdef MOVER_LayeredMove_generated_h
#error "LayeredMove.generated.h already included, missing '#pragma once' in LayeredMove.h"
#endif
#define MOVER_LayeredMove_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "Templates/IsUEnumClass.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin ScriptStruct FLayeredMoveFinishVelocitySettings ********************************
struct Z_Construct_UScriptStruct_FLayeredMoveFinishVelocitySettings_Statics;
MOVER_API UScriptStruct* Z_Construct_UScriptStruct_FLayeredMoveFinishVelocitySettings(ETypeConstructPhase);

#define FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_LayeredMove_h_37_GENERATED_BODY \
	friend struct ::Z_Construct_UScriptStruct_FLayeredMoveFinishVelocitySettings_Statics; \
	UE_NODEBUG static UScriptStruct* StaticStruct() { return Z_Construct_UScriptStruct_FLayeredMoveFinishVelocitySettings(ETypeConstructPhase::Inner); }


struct FLayeredMoveFinishVelocitySettings;
// ********** End ScriptStruct FLayeredMoveFinishVelocitySettings **********************************

// ********** Begin ScriptStruct FLayeredMoveBase **************************************************
struct Z_Construct_UScriptStruct_FLayeredMoveBase_Statics;
MOVER_API UScriptStruct* Z_Construct_UScriptStruct_FLayeredMoveBase(ETypeConstructPhase);

#define FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_LayeredMove_h_76_GENERATED_BODY \
	friend struct ::Z_Construct_UScriptStruct_FLayeredMoveBase_Statics; \
	UE_NODEBUG static UScriptStruct* StaticStruct() { return Z_Construct_UScriptStruct_FLayeredMoveBase(ETypeConstructPhase::Inner); }


struct FLayeredMoveBase;
// ********** End ScriptStruct FLayeredMoveBase ****************************************************

// ********** Begin ScriptStruct FLayeredMoveGroup *************************************************
struct Z_Construct_UScriptStruct_FLayeredMoveGroup_Statics;
MOVER_API UScriptStruct* Z_Construct_UScriptStruct_FLayeredMoveGroup(ETypeConstructPhase);

#define FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_LayeredMove_h_193_GENERATED_BODY \
	friend struct ::Z_Construct_UScriptStruct_FLayeredMoveGroup_Statics; \
	UE_NODEBUG static UScriptStruct* StaticStruct() { return Z_Construct_UScriptStruct_FLayeredMoveGroup(ETypeConstructPhase::Inner); }


struct FLayeredMoveGroup;
// ********** End ScriptStruct FLayeredMoveGroup ***************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_LayeredMove_h

// ********** Begin Enum ELayeredMoveFinishVelocityMode ********************************************
#define FOREACH_ENUM_ELAYEREDMOVEFINISHVELOCITYMODE(op) \
	op(ELayeredMoveFinishVelocityMode::MaintainLastRootMotionVelocity) \
	op(ELayeredMoveFinishVelocityMode::SetVelocity) \
	op(ELayeredMoveFinishVelocityMode::ClampVelocity) 

enum class ELayeredMoveFinishVelocityMode : uint8;
template<> struct TIsUEnumClass<ELayeredMoveFinishVelocityMode> { enum { Value = true }; };
template<> UE_NODEBUG MOVER_NON_ATTRIBUTED_API UEnum* StaticEnum<ELayeredMoveFinishVelocityMode>();
// ********** End Enum ELayeredMoveFinishVelocityMode **********************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
