// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "ChaosMover/ChaosMoveExecutorBase.h"

#ifdef CHAOSMOVER_ChaosMoveExecutorBase_generated_h
#error "ChaosMoveExecutorBase.generated.h already included, missing '#pragma once' in ChaosMoveExecutorBase.h"
#endif
#define CHAOSMOVER_ChaosMoveExecutorBase_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class UChaosMoveExecutorBase ***************************************************
struct Z_Construct_UClass_UChaosMoveExecutorBase_Statics;
CHAOSMOVER_API UClass* Z_Construct_UClass_UChaosMoveExecutorBase(ETypeConstructPhase);

#define FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_ChaosMoveExecutorBase_h_35_INCLASS_NO_PURE_DECLS \
private: \
	friend struct ::Z_Construct_UClass_UChaosMoveExecutorBase_Statics; \
	friend CHAOSMOVER_API UClass* ::Z_Construct_UClass_UChaosMoveExecutorBase(ETypeConstructPhase); \
public: \
	DECLARE_CLASS2(UChaosMoveExecutorBase, UObject, COMPILED_IN_FLAGS(CLASS_Abstract), CASTCLASS_None, TEXT("/Script/ChaosMover"), Z_Construct_UClass_UChaosMoveExecutorBase) \
	DECLARE_SERIALIZER(UChaosMoveExecutorBase)


#define FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_ChaosMoveExecutorBase_h_35_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	CHAOSMOVER_API UChaosMoveExecutorBase(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UChaosMoveExecutorBase(UChaosMoveExecutorBase&&) = delete; \
	UChaosMoveExecutorBase(const UChaosMoveExecutorBase&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(CHAOSMOVER_API, UChaosMoveExecutorBase); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UChaosMoveExecutorBase); \
	DEFINE_ABSTRACT_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UChaosMoveExecutorBase) \
	CHAOSMOVER_API virtual ~UChaosMoveExecutorBase();


#define FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_ChaosMoveExecutorBase_h_32_PROLOG
#define FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_ChaosMoveExecutorBase_h_35_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_ChaosMoveExecutorBase_h_35_INCLASS_NO_PURE_DECLS \
	FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_ChaosMoveExecutorBase_h_35_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UChaosMoveExecutorBase;

// ********** End Class UChaosMoveExecutorBase *****************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_ChaosMoveExecutorBase_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
