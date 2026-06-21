// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "MoveLibrary/RollbackBlackboardLibrary.h"

#ifdef MOVER_RollbackBlackboardLibrary_generated_h
#error "RollbackBlackboardLibrary.generated.h already included, missing '#pragma once' in RollbackBlackboardLibrary.h"
#endif
#define MOVER_RollbackBlackboardLibrary_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class URollbackBlackboardLibrary ***********************************************
struct Z_Construct_UClass_URollbackBlackboardLibrary_Statics;
MOVER_API UClass* Z_Construct_UClass_URollbackBlackboardLibrary(ETypeConstructPhase);

#define FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_MoveLibrary_RollbackBlackboardLibrary_h_20_INCLASS_NO_PURE_DECLS \
private: \
	friend struct ::Z_Construct_UClass_URollbackBlackboardLibrary_Statics; \
	friend MOVER_API UClass* ::Z_Construct_UClass_URollbackBlackboardLibrary(ETypeConstructPhase); \
public: \
	DECLARE_CLASS2(URollbackBlackboardLibrary, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Mover"), Z_Construct_UClass_URollbackBlackboardLibrary) \
	DECLARE_SERIALIZER(URollbackBlackboardLibrary)


#define FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_MoveLibrary_RollbackBlackboardLibrary_h_20_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	MOVER_API URollbackBlackboardLibrary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	URollbackBlackboardLibrary(URollbackBlackboardLibrary&&) = delete; \
	URollbackBlackboardLibrary(const URollbackBlackboardLibrary&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(MOVER_API, URollbackBlackboardLibrary); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(URollbackBlackboardLibrary); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(URollbackBlackboardLibrary) \
	MOVER_API virtual ~URollbackBlackboardLibrary();


#define FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_MoveLibrary_RollbackBlackboardLibrary_h_17_PROLOG
#define FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_MoveLibrary_RollbackBlackboardLibrary_h_20_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_MoveLibrary_RollbackBlackboardLibrary_h_20_INCLASS_NO_PURE_DECLS \
	FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_MoveLibrary_RollbackBlackboardLibrary_h_20_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class URollbackBlackboardLibrary;

// ********** End Class URollbackBlackboardLibrary *************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_MoveLibrary_RollbackBlackboardLibrary_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
