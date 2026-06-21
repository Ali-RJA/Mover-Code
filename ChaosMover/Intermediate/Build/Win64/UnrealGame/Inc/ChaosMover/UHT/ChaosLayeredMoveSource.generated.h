// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "ChaosMover/ChaosLayeredMoveSource.h"

#ifdef CHAOSMOVER_ChaosLayeredMoveSource_generated_h
#error "ChaosLayeredMoveSource.generated.h already included, missing '#pragma once' in ChaosLayeredMoveSource.h"
#endif
#define CHAOSMOVER_ChaosLayeredMoveSource_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class UChaosLayeredMoveSource **************************************************
struct Z_Construct_UClass_UChaosLayeredMoveSource_Statics;
CHAOSMOVER_API UClass* Z_Construct_UClass_UChaosLayeredMoveSource(ETypeConstructPhase);

#define FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_ChaosLayeredMoveSource_h_25_INCLASS_NO_PURE_DECLS \
private: \
	friend struct ::Z_Construct_UClass_UChaosLayeredMoveSource_Statics; \
	friend CHAOSMOVER_API UClass* ::Z_Construct_UClass_UChaosLayeredMoveSource(ETypeConstructPhase); \
public: \
	DECLARE_CLASS2(UChaosLayeredMoveSource, UChaosMoverSourceBase, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/ChaosMover"), Z_Construct_UClass_UChaosLayeredMoveSource) \
	DECLARE_SERIALIZER(UChaosLayeredMoveSource)


#define FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_ChaosLayeredMoveSource_h_25_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	CHAOSMOVER_API UChaosLayeredMoveSource(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UChaosLayeredMoveSource(UChaosLayeredMoveSource&&) = delete; \
	UChaosLayeredMoveSource(const UChaosLayeredMoveSource&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(CHAOSMOVER_API, UChaosLayeredMoveSource); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UChaosLayeredMoveSource); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UChaosLayeredMoveSource) \
	CHAOSMOVER_API virtual ~UChaosLayeredMoveSource();


#define FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_ChaosLayeredMoveSource_h_22_PROLOG
#define FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_ChaosLayeredMoveSource_h_25_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_ChaosLayeredMoveSource_h_25_INCLASS_NO_PURE_DECLS \
	FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_ChaosLayeredMoveSource_h_25_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UChaosLayeredMoveSource;

// ********** End Class UChaosLayeredMoveSource ****************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_ChaosLayeredMoveSource_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
