// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "ChaosMover/Character/Executors/ChaosCharacterAirExecutor.h"

#ifdef CHAOSMOVER_ChaosCharacterAirExecutor_generated_h
#error "ChaosCharacterAirExecutor.generated.h already included, missing '#pragma once' in ChaosCharacterAirExecutor.h"
#endif
#define CHAOSMOVER_ChaosCharacterAirExecutor_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class UChaosCharacterAirExecutor ***********************************************
struct Z_Construct_UClass_UChaosCharacterAirExecutor_Statics;
CHAOSMOVER_API UClass* Z_Construct_UClass_UChaosCharacterAirExecutor(ETypeConstructPhase);

#define FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_Character_Executors_ChaosCharacterAirExecutor_h_34_INCLASS_NO_PURE_DECLS \
private: \
	friend struct ::Z_Construct_UClass_UChaosCharacterAirExecutor_Statics; \
	friend CHAOSMOVER_API UClass* ::Z_Construct_UClass_UChaosCharacterAirExecutor(ETypeConstructPhase); \
public: \
	DECLARE_CLASS2(UChaosCharacterAirExecutor, UChaosMoveExecutorBase, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/ChaosMover"), Z_Construct_UClass_UChaosCharacterAirExecutor) \
	DECLARE_SERIALIZER(UChaosCharacterAirExecutor) \
	[[deprecated("Do not call _getUObject(), use Cast.")]] virtual UObject* _getUObject() const override { return const_cast<UChaosCharacterAirExecutor*>(this); }


#define FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_Character_Executors_ChaosCharacterAirExecutor_h_34_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	CHAOSMOVER_API UChaosCharacterAirExecutor(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UChaosCharacterAirExecutor(UChaosCharacterAirExecutor&&) = delete; \
	UChaosCharacterAirExecutor(const UChaosCharacterAirExecutor&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(CHAOSMOVER_API, UChaosCharacterAirExecutor); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UChaosCharacterAirExecutor); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UChaosCharacterAirExecutor) \
	CHAOSMOVER_API virtual ~UChaosCharacterAirExecutor();


#define FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_Character_Executors_ChaosCharacterAirExecutor_h_26_PROLOG
#define FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_Character_Executors_ChaosCharacterAirExecutor_h_34_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_Character_Executors_ChaosCharacterAirExecutor_h_34_INCLASS_NO_PURE_DECLS \
	FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_Character_Executors_ChaosCharacterAirExecutor_h_34_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UChaosCharacterAirExecutor;

// ********** End Class UChaosCharacterAirExecutor *************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_Character_Executors_ChaosCharacterAirExecutor_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
