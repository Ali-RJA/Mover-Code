// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "ChaosMover/ChaosMoverBlueprintLibrary.h"

#ifdef CHAOSMOVER_ChaosMoverBlueprintLibrary_generated_h
#error "ChaosMoverBlueprintLibrary.generated.h already included, missing '#pragma once' in ChaosMoverBlueprintLibrary.h"
#endif
#define CHAOSMOVER_ChaosMoverBlueprintLibrary_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UClass;
class ULayeredMoveLogic;
class UMoverComponent;
struct FLayeredMoveInstancedData;

// ********** Begin Class UChaosMoverBlueprintLibrary **********************************************
#define FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_ChaosMoverBlueprintLibrary_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execScheduleLayeredMoveInstance_Authority); \
	DECLARE_FUNCTION(execQueueLayeredMoveInstance_Authority); \
	DECLARE_FUNCTION(execIsNetworkingInstantMovementEffectsWithSimActions); \
	DECLARE_FUNCTION(execIsNetworkingMovesWithSimActions);


struct Z_Construct_UClass_UChaosMoverBlueprintLibrary_Statics;
	struct Z_Construct_UFunction_UChaosMoverBlueprintLibrary_K2_QueueLayeredMove_Authority_Statics; \
	struct Z_Construct_UFunction_UChaosMoverBlueprintLibrary_K2_QueueInstantMovementEffect_Authority_Statics; \
	struct Z_Construct_UFunction_UChaosMoverBlueprintLibrary_K2_ScheduleLayeredMove_Authority_Statics; \
	struct Z_Construct_UFunction_UChaosMoverBlueprintLibrary_K2_ScheduleInstantMovementEffect_Authority_Statics; \
CHAOSMOVER_API UClass* Z_Construct_UClass_UChaosMoverBlueprintLibrary(ETypeConstructPhase);

#define FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_ChaosMoverBlueprintLibrary_h_15_INCLASS_NO_PURE_DECLS \
private: \
	friend struct ::Z_Construct_UClass_UChaosMoverBlueprintLibrary_Statics; \
	friend struct ::Z_Construct_UFunction_UChaosMoverBlueprintLibrary_K2_QueueLayeredMove_Authority_Statics; \
	friend struct ::Z_Construct_UFunction_UChaosMoverBlueprintLibrary_K2_QueueInstantMovementEffect_Authority_Statics; \
	friend struct ::Z_Construct_UFunction_UChaosMoverBlueprintLibrary_K2_ScheduleLayeredMove_Authority_Statics; \
	friend struct ::Z_Construct_UFunction_UChaosMoverBlueprintLibrary_K2_ScheduleInstantMovementEffect_Authority_Statics; \
	friend CHAOSMOVER_API UClass* ::Z_Construct_UClass_UChaosMoverBlueprintLibrary(ETypeConstructPhase); \
public: \
	DECLARE_CLASS2(UChaosMoverBlueprintLibrary, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/ChaosMover"), Z_Construct_UClass_UChaosMoverBlueprintLibrary) \
	DECLARE_SERIALIZER(UChaosMoverBlueprintLibrary)


#define FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_ChaosMoverBlueprintLibrary_h_15_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UChaosMoverBlueprintLibrary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UChaosMoverBlueprintLibrary(UChaosMoverBlueprintLibrary&&) = delete; \
	UChaosMoverBlueprintLibrary(const UChaosMoverBlueprintLibrary&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UChaosMoverBlueprintLibrary); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UChaosMoverBlueprintLibrary); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UChaosMoverBlueprintLibrary) \
	NO_API virtual ~UChaosMoverBlueprintLibrary();


#define FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_ChaosMoverBlueprintLibrary_h_12_PROLOG
#define FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_ChaosMoverBlueprintLibrary_h_15_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_ChaosMoverBlueprintLibrary_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_ChaosMoverBlueprintLibrary_h_15_INCLASS_NO_PURE_DECLS \
	FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_ChaosMoverBlueprintLibrary_h_15_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UChaosMoverBlueprintLibrary;

// ********** End Class UChaosMoverBlueprintLibrary ************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_ChaosMoverBlueprintLibrary_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
