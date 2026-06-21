// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "MoverComponent.h"

#ifdef MOVER_MoverComponent_generated_h
#error "MoverComponent.generated.h already included, missing '#pragma once' in MoverComponent.h"
#endif
#define MOVER_MoverComponent_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class AActor;
class APhysicsVolume;
class UBaseMovementMode;
class UBaseMovementModeTransition;
class UClass;
class ULayeredMoveLogic;
class UMoverBlackboard;
class UObject;
class UPrimitiveComponent;
class USceneComponent;
enum class ETeleportFailureReason : uint8;
struct FGameplayTag;
struct FGameplayTagContainer;
struct FHitResult;
struct FMovementModifierHandle;
struct FMoverAuxStateContext;
struct FMoverEventContext;
struct FMoverInputCmdContext;
struct FMoverOnImpactParams;
struct FMoverPredictTrajectoryParams;
struct FMoverSyncState;
struct FMoverTickStartData;
struct FMoverTimeStep;
struct FPlanarConstraint;
struct FProposedMove;
struct FTrajectorySampleInfo;

// ********** Begin Class UMoverComponent **********************************************************
#define FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_MoverComponent_h_95_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execPhysicsVolumeChanged); \
	DECLARE_FUNCTION(execHandleImpact); \
	DECLARE_FUNCTION(execRemoveGameplayTags); \
	DECLARE_FUNCTION(execRemoveGameplayTag); \
	DECLARE_FUNCTION(execAddGameplayTags); \
	DECLARE_FUNCTION(execAddGameplayTag); \
	DECLARE_FUNCTION(execHasGameplayTagInState); \
	DECLARE_FUNCTION(execHasGameplayTag); \
	DECLARE_FUNCTION(execGetGameplayTags); \
	DECLARE_FUNCTION(execIsBackendAsync); \
	DECLARE_FUNCTION(execIsModifierActiveOrQueued); \
	DECLARE_FUNCTION(execFindMovementModeByName); \
	DECLARE_FUNCTION(execFindMovementMode); \
	DECLARE_FUNCTION(execFindSharedSettings_BP); \
	DECLARE_FUNCTION(execFindSharedSettings_Mutable_BP); \
	DECLARE_FUNCTION(execGetSimBlackboard); \
	DECLARE_FUNCTION(execTryGetFloorCheckHitResult); \
	DECLARE_FUNCTION(execGetLastTimeStep); \
	DECLARE_FUNCTION(execGetLastInputCmd); \
	DECLARE_FUNCTION(execHasValidCachedInputCmd); \
	DECLARE_FUNCTION(execGetSyncState); \
	DECLARE_FUNCTION(execHasValidCachedState); \
	DECLARE_FUNCTION(execGetMovementBaseBoneName); \
	DECLARE_FUNCTION(execGetMovementBase); \
	DECLARE_FUNCTION(execGetMovementMode); \
	DECLARE_FUNCTION(execGetNextMovementModeName); \
	DECLARE_FUNCTION(execGetMovementModeName); \
	DECLARE_FUNCTION(execGetPredictedTrajectory); \
	DECLARE_FUNCTION(execGetFutureTrajectory); \
	DECLARE_FUNCTION(execGetTargetOrientation); \
	DECLARE_FUNCTION(execGetMovementIntent); \
	DECLARE_FUNCTION(execGetVelocity); \
	DECLARE_FUNCTION(execSetPrimaryVisualComponent); \
	DECLARE_FUNCTION(execGetPrimaryVisualComponent); \
	DECLARE_FUNCTION(execGetUpdatedComponent); \
	DECLARE_FUNCTION(execSetUpdatedComponent); \
	DECLARE_FUNCTION(execIsUsingDeferredGroupMovement); \
	DECLARE_FUNCTION(execSetUseDeferredGroupMovement); \
	DECLARE_FUNCTION(execGetBaseVisualComponentTransform); \
	DECLARE_FUNCTION(execSetBaseVisualComponentTransform); \
	DECLARE_FUNCTION(execSetPlanarConstraint); \
	DECLARE_FUNCTION(execGetPlanarConstraint); \
	DECLARE_FUNCTION(execGetUpDirection); \
	DECLARE_FUNCTION(execSetUpDirectionOverride); \
	DECLARE_FUNCTION(execGetGravityAcceleration); \
	DECLARE_FUNCTION(execSetGravityOverride); \
	DECLARE_FUNCTION(execRemoveMovementMode); \
	DECLARE_FUNCTION(execAddMovementModeFromObject); \
	DECLARE_FUNCTION(execAddMovementModeFromClass); \
	DECLARE_FUNCTION(execQueueNextMode); \
	DECLARE_FUNCTION(execHasFeaturesWithTag); \
	DECLARE_FUNCTION(execCancelFeaturesWithTag); \
	DECLARE_FUNCTION(execCancelModifierFromHandle); \
	DECLARE_FUNCTION(execQueueLayeredMoveActivation); \
	DECLARE_FUNCTION(execK2_UnregisterMove); \
	DECLARE_FUNCTION(execK2_RegisterMoves); \
	DECLARE_FUNCTION(execK2_RegisterMove); \
	DECLARE_FUNCTION(execOnBeginOverlap); \
	DECLARE_FUNCTION(execUnbindProcessGeneratedMovement); \
	DECLARE_FUNCTION(execBindProcessGeneratedMovement);


#if WITH_EDITOR
#define FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_MoverComponent_h_95_RPC_WRAPPERS_NO_PURE_DECLS_EDITOR \
	DECLARE_FUNCTION(execGetStartingMovementModeNames);
#else // WITH_EDITOR
#define FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_MoverComponent_h_95_RPC_WRAPPERS_NO_PURE_DECLS_EDITOR
#endif


struct Z_Construct_UClass_UMoverComponent_Statics;
	struct Z_Construct_UFunction_UMoverComponent_K2_QueueLayeredMoveActivationWithContext_Statics; \
	struct Z_Construct_UFunction_UMoverComponent_K2_QueueLayeredMove_Statics; \
	struct Z_Construct_UFunction_UMoverComponent_K2_QueueMovementModifier_Statics; \
	struct Z_Construct_UFunction_UMoverComponent_K2_QueueInstantMovementEffect_Statics; \
	struct Z_Construct_UFunction_UMoverComponent_K2_ScheduleInstantMovementEffect_Statics; \
	struct Z_Construct_UFunction_UMoverComponent_K2_FindActiveLayeredMove_Statics; \
	struct Z_Construct_UFunction_UMoverComponent_K2_FindMovementModifier_Statics; \
MOVER_API UClass* Z_Construct_UClass_UMoverComponent(ETypeConstructPhase);

#define FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_MoverComponent_h_95_INCLASS_NO_PURE_DECLS \
private: \
	friend struct ::Z_Construct_UClass_UMoverComponent_Statics; \
	friend struct ::Z_Construct_UFunction_UMoverComponent_K2_QueueLayeredMoveActivationWithContext_Statics; \
	friend struct ::Z_Construct_UFunction_UMoverComponent_K2_QueueLayeredMove_Statics; \
	friend struct ::Z_Construct_UFunction_UMoverComponent_K2_QueueMovementModifier_Statics; \
	friend struct ::Z_Construct_UFunction_UMoverComponent_K2_QueueInstantMovementEffect_Statics; \
	friend struct ::Z_Construct_UFunction_UMoverComponent_K2_ScheduleInstantMovementEffect_Statics; \
	friend struct ::Z_Construct_UFunction_UMoverComponent_K2_FindActiveLayeredMove_Statics; \
	friend struct ::Z_Construct_UFunction_UMoverComponent_K2_FindMovementModifier_Statics; \
	friend MOVER_API UClass* ::Z_Construct_UClass_UMoverComponent(ETypeConstructPhase); \
public: \
	DECLARE_CLASS2(UMoverComponent, UActorComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Mover"), Z_Construct_UClass_UMoverComponent) \
	DECLARE_SERIALIZER(UMoverComponent) \
	[[deprecated("Do not call _getUObject(), use Cast.")]] virtual UObject* _getUObject() const override { return const_cast<UMoverComponent*>(this); }


#define FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_MoverComponent_h_95_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	UMoverComponent(UMoverComponent&&) = delete; \
	UMoverComponent(const UMoverComponent&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(MOVER_API, UMoverComponent); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMoverComponent); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UMoverComponent) \
	MOVER_API virtual ~UMoverComponent();


#define FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_MoverComponent_h_92_PROLOG
#define FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_MoverComponent_h_95_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_MoverComponent_h_95_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_MoverComponent_h_95_RPC_WRAPPERS_NO_PURE_DECLS_EDITOR \
	FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_MoverComponent_h_95_INCLASS_NO_PURE_DECLS \
	FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_MoverComponent_h_95_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UMoverComponent;

// ********** End Class UMoverComponent ************************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_MoverComponent_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
