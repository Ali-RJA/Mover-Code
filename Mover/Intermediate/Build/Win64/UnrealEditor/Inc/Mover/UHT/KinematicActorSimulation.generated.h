// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "KinematicActorSimulation.h"

#ifdef MOVER_KinematicActorSimulation_generated_h
#error "KinematicActorSimulation.generated.h already included, missing '#pragma once' in KinematicActorSimulation.h"
#endif
#define MOVER_KinematicActorSimulation_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class UKinematicActorSimulation ************************************************
struct Z_Construct_UClass_UKinematicActorSimulation_Statics;
MOVER_API UClass* Z_Construct_UClass_UKinematicActorSimulation(ETypeConstructPhase);

#define FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_KinematicActorSimulation_h_30_INCLASS_NO_PURE_DECLS \
private: \
	friend struct ::Z_Construct_UClass_UKinematicActorSimulation_Statics; \
	friend MOVER_API UClass* ::Z_Construct_UClass_UKinematicActorSimulation(ETypeConstructPhase); \
public: \
	DECLARE_CLASS2(UKinematicActorSimulation, UMoverSimulation, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Mover"), Z_Construct_UClass_UKinematicActorSimulation) \
	DECLARE_SERIALIZER(UKinematicActorSimulation)


#define FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_KinematicActorSimulation_h_30_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	UKinematicActorSimulation(UKinematicActorSimulation&&) = delete; \
	UKinematicActorSimulation(const UKinematicActorSimulation&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(MOVER_API, UKinematicActorSimulation); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UKinematicActorSimulation); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UKinematicActorSimulation) \
	MOVER_API virtual ~UKinematicActorSimulation();


#define FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_KinematicActorSimulation_h_27_PROLOG
#define FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_KinematicActorSimulation_h_30_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_KinematicActorSimulation_h_30_INCLASS_NO_PURE_DECLS \
	FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_KinematicActorSimulation_h_30_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UKinematicActorSimulation;

// ********** End Class UKinematicActorSimulation **************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_KinematicActorSimulation_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
