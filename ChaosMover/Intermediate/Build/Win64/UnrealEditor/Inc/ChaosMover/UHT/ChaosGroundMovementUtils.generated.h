// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "ChaosMover/Utilities/ChaosGroundMovementUtils.h"

#ifdef CHAOSMOVER_ChaosGroundMovementUtils_generated_h
#error "ChaosGroundMovementUtils.generated.h already included, missing '#pragma once' in ChaosGroundMovementUtils.h"
#endif
#define CHAOSMOVER_ChaosGroundMovementUtils_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
struct FFloorCheckResult;
struct FProposedMove;
struct FRequestedMoveParams;

// ********** Begin ScriptStruct FRequestedMoveParams **********************************************
struct Z_Construct_UScriptStruct_FRequestedMoveParams_Statics;
CHAOSMOVER_API UScriptStruct* Z_Construct_UScriptStruct_FRequestedMoveParams(ETypeConstructPhase);

#define FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_Utilities_ChaosGroundMovementUtils_h_16_GENERATED_BODY \
	friend struct ::Z_Construct_UScriptStruct_FRequestedMoveParams_Statics; \
	UE_NODEBUG static UScriptStruct* StaticStruct() { return Z_Construct_UScriptStruct_FRequestedMoveParams(ETypeConstructPhase::Inner); }


struct FRequestedMoveParams;
// ********** End ScriptStruct FRequestedMoveParams ************************************************

// ********** Begin Class UChaosGroundMovementUtils ************************************************
#define FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_Utilities_ChaosGroundMovementUtils_h_58_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execComputeRequestedMove); \
	DECLARE_FUNCTION(execComputeLocalGroundVelocity_Internal);


struct Z_Construct_UClass_UChaosGroundMovementUtils_Statics;
CHAOSMOVER_API UClass* Z_Construct_UClass_UChaosGroundMovementUtils(ETypeConstructPhase);

#define FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_Utilities_ChaosGroundMovementUtils_h_58_INCLASS_NO_PURE_DECLS \
private: \
	friend struct ::Z_Construct_UClass_UChaosGroundMovementUtils_Statics; \
	friend CHAOSMOVER_API UClass* ::Z_Construct_UClass_UChaosGroundMovementUtils(ETypeConstructPhase); \
public: \
	DECLARE_CLASS2(UChaosGroundMovementUtils, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/ChaosMover"), Z_Construct_UClass_UChaosGroundMovementUtils) \
	DECLARE_SERIALIZER(UChaosGroundMovementUtils)


#define FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_Utilities_ChaosGroundMovementUtils_h_58_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	CHAOSMOVER_API UChaosGroundMovementUtils(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UChaosGroundMovementUtils(UChaosGroundMovementUtils&&) = delete; \
	UChaosGroundMovementUtils(const UChaosGroundMovementUtils&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(CHAOSMOVER_API, UChaosGroundMovementUtils); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UChaosGroundMovementUtils); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UChaosGroundMovementUtils) \
	CHAOSMOVER_API virtual ~UChaosGroundMovementUtils();


#define FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_Utilities_ChaosGroundMovementUtils_h_55_PROLOG
#define FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_Utilities_ChaosGroundMovementUtils_h_58_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_Utilities_ChaosGroundMovementUtils_h_58_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_Utilities_ChaosGroundMovementUtils_h_58_INCLASS_NO_PURE_DECLS \
	FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_Utilities_ChaosGroundMovementUtils_h_58_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UChaosGroundMovementUtils;

// ********** End Class UChaosGroundMovementUtils **************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_Utilities_ChaosGroundMovementUtils_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
