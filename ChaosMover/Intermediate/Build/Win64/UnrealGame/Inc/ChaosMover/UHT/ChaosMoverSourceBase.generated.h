// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "ChaosMover/ChaosMoverSourceBase.h"

#ifdef CHAOSMOVER_ChaosMoverSourceBase_generated_h
#error "ChaosMoverSourceBase.generated.h already included, missing '#pragma once' in ChaosMoverSourceBase.h"
#endif
#define CHAOSMOVER_ChaosMoverSourceBase_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class UChaosMoverSourceBase ****************************************************
struct Z_Construct_UClass_UChaosMoverSourceBase_Statics;
CHAOSMOVER_API UClass* Z_Construct_UClass_UChaosMoverSourceBase(ETypeConstructPhase);

#define FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_ChaosMoverSourceBase_h_30_INCLASS_NO_PURE_DECLS \
private: \
	friend struct ::Z_Construct_UClass_UChaosMoverSourceBase_Statics; \
	friend CHAOSMOVER_API UClass* ::Z_Construct_UClass_UChaosMoverSourceBase(ETypeConstructPhase); \
public: \
	DECLARE_CLASS2(UChaosMoverSourceBase, UObject, COMPILED_IN_FLAGS(CLASS_Abstract), CASTCLASS_None, TEXT("/Script/ChaosMover"), Z_Construct_UClass_UChaosMoverSourceBase) \
	DECLARE_SERIALIZER(UChaosMoverSourceBase)


#define FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_ChaosMoverSourceBase_h_30_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	CHAOSMOVER_API UChaosMoverSourceBase(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UChaosMoverSourceBase(UChaosMoverSourceBase&&) = delete; \
	UChaosMoverSourceBase(const UChaosMoverSourceBase&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(CHAOSMOVER_API, UChaosMoverSourceBase); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UChaosMoverSourceBase); \
	DEFINE_ABSTRACT_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UChaosMoverSourceBase) \
	CHAOSMOVER_API virtual ~UChaosMoverSourceBase();


#define FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_ChaosMoverSourceBase_h_27_PROLOG
#define FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_ChaosMoverSourceBase_h_30_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_ChaosMoverSourceBase_h_30_INCLASS_NO_PURE_DECLS \
	FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_ChaosMoverSourceBase_h_30_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UChaosMoverSourceBase;

// ********** End Class UChaosMoverSourceBase ******************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Engine_Plugins_Experimental_ChaosMover_Source_ChaosMover_Public_ChaosMover_ChaosMoverSourceBase_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
