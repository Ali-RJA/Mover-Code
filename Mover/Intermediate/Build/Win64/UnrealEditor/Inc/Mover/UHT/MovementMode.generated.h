// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "MovementMode.h"

#ifdef MOVER_MovementMode_generated_h
#error "MovementMode.generated.h already included, missing '#pragma once' in MovementMode.h"
#endif
#define MOVER_MovementMode_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UMoverComponent;
struct FMoverSimContext;
struct FMoverTickEndData;
struct FMoverTickStartData;
struct FMoverTimeStep;
struct FProposedMove;
struct FSimulationTickParams;

// ********** Begin Interface UMovementSettingsInterface *******************************************
struct Z_Construct_UClass_UMovementSettingsInterface_Statics;
MOVER_API UClass* Z_Construct_UClass_UMovementSettingsInterface(ETypeConstructPhase);

#define FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_MovementMode_h_25_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	MOVER_API UMovementSettingsInterface(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UMovementSettingsInterface(UMovementSettingsInterface&&) = delete; \
	UMovementSettingsInterface(const UMovementSettingsInterface&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(MOVER_API, UMovementSettingsInterface); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMovementSettingsInterface); \
	DEFINE_ABSTRACT_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UMovementSettingsInterface) \
	virtual ~UMovementSettingsInterface() = default;


#define FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_MovementMode_h_25_GENERATED_UINTERFACE_BODY() \
private: \
	friend struct ::Z_Construct_UClass_UMovementSettingsInterface_Statics; \
	friend MOVER_API UClass* ::Z_Construct_UClass_UMovementSettingsInterface(ETypeConstructPhase); \
public: \
	DECLARE_CLASS2(UMovementSettingsInterface, UInterface, COMPILED_IN_FLAGS(CLASS_Abstract | CLASS_Interface), CASTCLASS_None, TEXT("/Script/Mover"), Z_Construct_UClass_UMovementSettingsInterface) \
	DECLARE_SERIALIZER(UMovementSettingsInterface)


#define FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_MovementMode_h_25_GENERATED_BODY \
	PRAGMA_DISABLE_DEPRECATION_WARNINGS \
	FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_MovementMode_h_25_GENERATED_UINTERFACE_BODY() \
	FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_MovementMode_h_25_ENHANCED_CONSTRUCTORS \
private: \
	PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_MovementMode_h_25_INCLASS_IINTERFACE_NO_PURE_DECLS \
protected: \
	virtual ~IMovementSettingsInterface() {} \
public: \
	typedef UMovementSettingsInterface UClassType; \
	typedef IMovementSettingsInterface ThisClass; \
	[[deprecated("Do not call _getUObject(), use Cast.")]] virtual UObject* _getUObject() const { return nullptr; }


#define FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_MovementMode_h_22_PROLOG
#define FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_MovementMode_h_30_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_MovementMode_h_25_INCLASS_IINTERFACE_NO_PURE_DECLS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UMovementSettingsInterface;

// ********** End Interface UMovementSettingsInterface *********************************************

// ********** Begin Class UBaseMovementMode ********************************************************
#define FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_MovementMode_h_42_RPC_WRAPPERS_NO_PURE_DECLS \
	MOVER_API virtual void SimulationTick_Implementation(FSimulationTickParams const& Params, FMoverTickEndData& OutputState); \
	MOVER_API virtual void GenerateMove_Implementation(FMoverSimContext const& SimContext, FMoverTickStartData const& StartState, FMoverTimeStep const& TimeStep, FProposedMove& OutProposedMove) const; \
	DECLARE_FUNCTION(execK2_GetMoverComponent); \
	DECLARE_FUNCTION(execSimulationTick); \
	DECLARE_FUNCTION(execGenerateMove);


#define FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_MovementMode_h_42_CALLBACK_WRAPPERS
struct Z_Construct_UClass_UBaseMovementMode_Statics;
MOVER_API UClass* Z_Construct_UClass_UBaseMovementMode(ETypeConstructPhase);

#define FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_MovementMode_h_42_INCLASS_NO_PURE_DECLS \
private: \
	friend struct ::Z_Construct_UClass_UBaseMovementMode_Statics; \
	friend MOVER_API UClass* ::Z_Construct_UClass_UBaseMovementMode(ETypeConstructPhase); \
public: \
	DECLARE_CLASS2(UBaseMovementMode, UObject, COMPILED_IN_FLAGS(CLASS_Abstract), CASTCLASS_None, TEXT("/Script/Mover"), Z_Construct_UClass_UBaseMovementMode) \
	DECLARE_SERIALIZER(UBaseMovementMode)


#define FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_MovementMode_h_42_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	MOVER_API UBaseMovementMode(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UBaseMovementMode(UBaseMovementMode&&) = delete; \
	UBaseMovementMode(const UBaseMovementMode&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(MOVER_API, UBaseMovementMode); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UBaseMovementMode); \
	DEFINE_ABSTRACT_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UBaseMovementMode) \
	MOVER_API virtual ~UBaseMovementMode();


#define FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_MovementMode_h_39_PROLOG
#define FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_MovementMode_h_42_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_MovementMode_h_42_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_MovementMode_h_42_CALLBACK_WRAPPERS \
	FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_MovementMode_h_42_INCLASS_NO_PURE_DECLS \
	FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_MovementMode_h_42_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UBaseMovementMode;

// ********** End Class UBaseMovementMode **********************************************************

// ********** Begin Class UNullMovementMode ********************************************************
struct Z_Construct_UClass_UNullMovementMode_Statics;
MOVER_API UClass* Z_Construct_UClass_UNullMovementMode(ETypeConstructPhase);

#define FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_MovementMode_h_152_INCLASS \
private: \
	friend struct ::Z_Construct_UClass_UNullMovementMode_Statics; \
	friend MOVER_API UClass* ::Z_Construct_UClass_UNullMovementMode(ETypeConstructPhase); \
public: \
	DECLARE_CLASS2(UNullMovementMode, UBaseMovementMode, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Mover"), Z_Construct_UClass_UNullMovementMode) \
	DECLARE_SERIALIZER(UNullMovementMode)


#define FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_MovementMode_h_152_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	MOVER_API UNullMovementMode(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UNullMovementMode) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(MOVER_API, UNullMovementMode); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UNullMovementMode); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UNullMovementMode(UNullMovementMode&&) = delete; \
	UNullMovementMode(const UNullMovementMode&) = delete; \
	MOVER_API virtual ~UNullMovementMode();


#define FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_MovementMode_h_149_PROLOG
#define FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_MovementMode_h_152_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_MovementMode_h_152_INCLASS \
	FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_MovementMode_h_152_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UNullMovementMode;

// ********** End Class UNullMovementMode **********************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_MovementMode_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
