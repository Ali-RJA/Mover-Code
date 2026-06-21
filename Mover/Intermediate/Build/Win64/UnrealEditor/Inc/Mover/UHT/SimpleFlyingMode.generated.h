// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "DefaultMovementSet/Modes/SimpleFlyingMode.h"

#ifdef MOVER_SimpleFlyingMode_generated_h
#error "SimpleFlyingMode.generated.h already included, missing '#pragma once' in SimpleFlyingMode.h"
#endif
#define MOVER_SimpleFlyingMode_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
struct FMoverTickStartData;

// ********** Begin Class USimpleFlyingMode ********************************************************
#define FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_DefaultMovementSet_Modes_SimpleFlyingMode_h_17_RPC_WRAPPERS_NO_PURE_DECLS \
	MOVER_API virtual void GenerateFlyingMove_Implementation(FMoverTickStartData& StartState, float DeltaSeconds, FVector const& DesiredVelocity, FQuat const& DesiredFacing, FQuat const& CurrentFacing, FVector& InOutAngularVelocityDegrees, FVector& InOutVelocity); \
	DECLARE_FUNCTION(execGenerateFlyingMove);


#define FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_DefaultMovementSet_Modes_SimpleFlyingMode_h_17_CALLBACK_WRAPPERS
struct Z_Construct_UClass_USimpleFlyingMode_Statics;
MOVER_API UClass* Z_Construct_UClass_USimpleFlyingMode(ETypeConstructPhase);

#define FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_DefaultMovementSet_Modes_SimpleFlyingMode_h_17_INCLASS_NO_PURE_DECLS \
private: \
	friend struct ::Z_Construct_UClass_USimpleFlyingMode_Statics; \
	friend MOVER_API UClass* ::Z_Construct_UClass_USimpleFlyingMode(ETypeConstructPhase); \
public: \
	DECLARE_CLASS2(USimpleFlyingMode, UFlyingMode, COMPILED_IN_FLAGS(CLASS_Abstract), CASTCLASS_None, TEXT("/Script/Mover"), Z_Construct_UClass_USimpleFlyingMode) \
	DECLARE_SERIALIZER(USimpleFlyingMode)


#define FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_DefaultMovementSet_Modes_SimpleFlyingMode_h_17_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API USimpleFlyingMode(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	USimpleFlyingMode(USimpleFlyingMode&&) = delete; \
	USimpleFlyingMode(const USimpleFlyingMode&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, USimpleFlyingMode); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(USimpleFlyingMode); \
	DEFINE_ABSTRACT_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(USimpleFlyingMode) \
	NO_API virtual ~USimpleFlyingMode();


#define FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_DefaultMovementSet_Modes_SimpleFlyingMode_h_14_PROLOG
#define FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_DefaultMovementSet_Modes_SimpleFlyingMode_h_17_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_DefaultMovementSet_Modes_SimpleFlyingMode_h_17_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_DefaultMovementSet_Modes_SimpleFlyingMode_h_17_CALLBACK_WRAPPERS \
	FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_DefaultMovementSet_Modes_SimpleFlyingMode_h_17_INCLASS_NO_PURE_DECLS \
	FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_DefaultMovementSet_Modes_SimpleFlyingMode_h_17_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class USimpleFlyingMode;

// ********** End Class USimpleFlyingMode **********************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_DefaultMovementSet_Modes_SimpleFlyingMode_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
