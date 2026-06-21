// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "ChaosMover/PathedMovement/ChaosPathedMovementControllerComponent.h"

#ifdef CHAOSMOVER_ChaosPathedMovementControllerComponent_generated_h
#error "ChaosPathedMovementControllerComponent.generated.h already included, missing '#pragma once' in ChaosPathedMovementControllerComponent.h"
#endif
#define CHAOSMOVER_ChaosPathedMovementControllerComponent_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "Templates/IsUEnumClass.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
enum class EChaosPathedMovementExecutionType : uint8;
struct FMoverAuxStateContext;
struct FMoverSimulationEventData;
struct FMoverSyncState;

// ********** Begin Class UChaosPathedMovementControllerComponent **********************************
#define FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_PathedMovement_ChaosPathedMovementControllerComponent_h_60_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execOnPostFinalize); \
	DECLARE_FUNCTION(execOnPostSimEventReceived); \
	DECLARE_FUNCTION(execIsOneWayPlayback); \
	DECLARE_FUNCTION(execWantsOneWayPlayback); \
	DECLARE_FUNCTION(execRequestOneWayPlayback); \
	DECLARE_FUNCTION(execIsLoopingPlayback); \
	DECLARE_FUNCTION(execWantsLoopingPlayback); \
	DECLARE_FUNCTION(execRequestLoopingPlayback); \
	DECLARE_FUNCTION(execIsReversePlayback); \
	DECLARE_FUNCTION(execWantsReversePlayback); \
	DECLARE_FUNCTION(execRequestReversePlayback); \
	DECLARE_FUNCTION(execIsPlayingPath); \
	DECLARE_FUNCTION(execWantsPlayingPath); \
	DECLARE_FUNCTION(execRequestStopPlayingPath); \
	DECLARE_FUNCTION(execRequestStartPlayingPath);


struct Z_Construct_UClass_UChaosPathedMovementControllerComponent_Statics;
CHAOSMOVER_API UClass* Z_Construct_UClass_UChaosPathedMovementControllerComponent(ETypeConstructPhase);

#define FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_PathedMovement_ChaosPathedMovementControllerComponent_h_60_INCLASS_NO_PURE_DECLS \
private: \
	friend struct ::Z_Construct_UClass_UChaosPathedMovementControllerComponent_Statics; \
	friend CHAOSMOVER_API UClass* ::Z_Construct_UClass_UChaosPathedMovementControllerComponent(ETypeConstructPhase); \
public: \
	DECLARE_CLASS2(UChaosPathedMovementControllerComponent, UActorComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/ChaosMover"), Z_Construct_UClass_UChaosPathedMovementControllerComponent) \
	DECLARE_SERIALIZER(UChaosPathedMovementControllerComponent) \
	[[deprecated("Do not call _getUObject(), use Cast.")]] virtual UObject* _getUObject() const override { return const_cast<UChaosPathedMovementControllerComponent*>(this); }


#define FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_PathedMovement_ChaosPathedMovementControllerComponent_h_60_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	UChaosPathedMovementControllerComponent(UChaosPathedMovementControllerComponent&&) = delete; \
	UChaosPathedMovementControllerComponent(const UChaosPathedMovementControllerComponent&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UChaosPathedMovementControllerComponent); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UChaosPathedMovementControllerComponent); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UChaosPathedMovementControllerComponent) \
	NO_API virtual ~UChaosPathedMovementControllerComponent();


#define FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_PathedMovement_ChaosPathedMovementControllerComponent_h_55_PROLOG
#define FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_PathedMovement_ChaosPathedMovementControllerComponent_h_60_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_PathedMovement_ChaosPathedMovementControllerComponent_h_60_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_PathedMovement_ChaosPathedMovementControllerComponent_h_60_INCLASS_NO_PURE_DECLS \
	FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_PathedMovement_ChaosPathedMovementControllerComponent_h_60_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UChaosPathedMovementControllerComponent;

// ********** End Class UChaosPathedMovementControllerComponent ************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_PathedMovement_ChaosPathedMovementControllerComponent_h

// ********** Begin Enum EChaosPathedMovementExecutionType *****************************************
#define FOREACH_ENUM_ECHAOSPATHEDMOVEMENTEXECUTIONTYPE(op) \
	op(EChaosPathedMovementExecutionType::AuthorityOnly) \
	op(EChaosPathedMovementExecutionType::ClientPredicted_AutonomousOnly) 

enum class EChaosPathedMovementExecutionType : uint8;
template<> struct TIsUEnumClass<EChaosPathedMovementExecutionType> { enum { Value = true }; };
template<> UE_NODEBUG CHAOSMOVER_NON_ATTRIBUTED_API UEnum* StaticEnum<EChaosPathedMovementExecutionType>();
// ********** End Enum EChaosPathedMovementExecutionType *******************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
