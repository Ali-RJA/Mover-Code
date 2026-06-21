// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "MoveLibrary/RollbackBlackboard.h"

#ifdef MOVER_RollbackBlackboard_generated_h
#error "RollbackBlackboard.generated.h already included, missing '#pragma once' in RollbackBlackboard.h"
#endif
#define MOVER_RollbackBlackboard_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "Templates/IsUEnumClass.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class URollbackBlackboard ******************************************************
struct Z_Construct_UClass_URollbackBlackboard_Statics;
MOVER_API UClass* Z_Construct_UClass_URollbackBlackboard(ETypeConstructPhase);

#define FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_MoveLibrary_RollbackBlackboard_h_115_INCLASS_NO_PURE_DECLS \
private: \
	friend struct ::Z_Construct_UClass_URollbackBlackboard_Statics; \
	friend MOVER_API UClass* ::Z_Construct_UClass_URollbackBlackboard(ETypeConstructPhase); \
public: \
	DECLARE_CLASS2(URollbackBlackboard, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Mover"), Z_Construct_UClass_URollbackBlackboard) \
	DECLARE_SERIALIZER(URollbackBlackboard)


#define FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_MoveLibrary_RollbackBlackboard_h_115_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	MOVER_API URollbackBlackboard(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	URollbackBlackboard(URollbackBlackboard&&) = delete; \
	URollbackBlackboard(const URollbackBlackboard&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(MOVER_API, URollbackBlackboard); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(URollbackBlackboard); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(URollbackBlackboard) \
	MOVER_API virtual ~URollbackBlackboard();


#define FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_MoveLibrary_RollbackBlackboard_h_112_PROLOG
#define FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_MoveLibrary_RollbackBlackboard_h_115_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_MoveLibrary_RollbackBlackboard_h_115_INCLASS_NO_PURE_DECLS \
	FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_MoveLibrary_RollbackBlackboard_h_115_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class URollbackBlackboard;

// ********** End Class URollbackBlackboard ********************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Engine_Plugins_Experimental_Mover_Source_Mover_Public_MoveLibrary_RollbackBlackboard_h

// ********** Begin Enum EBlackboardSizingPolicy ***************************************************
#define FOREACH_ENUM_EBLACKBOARDSIZINGPOLICY(op) \
	op(EBlackboardSizingPolicy::FixedDeclaredSize) \
	op(EBlackboardSizingPolicy::FixedBackendBufferSize) \
	op(EBlackboardSizingPolicy::SingleEntry) 

enum class EBlackboardSizingPolicy : uint8;
template<> struct TIsUEnumClass<EBlackboardSizingPolicy> { enum { Value = true }; };
template<> UE_NODEBUG MOVER_NON_ATTRIBUTED_API UEnum* StaticEnum<EBlackboardSizingPolicy>();
// ********** End Enum EBlackboardSizingPolicy *****************************************************

// ********** Begin Enum EBlackboardPersistencePolicy **********************************************
#define FOREACH_ENUM_EBLACKBOARDPERSISTENCEPOLICY(op) \
	op(EBlackboardPersistencePolicy::Forever) \
	op(EBlackboardPersistencePolicy::NextFrameOnly) \
	op(EBlackboardPersistencePolicy::ThroughNextFrame) \
	op(EBlackboardPersistencePolicy::CurrentFrameOnly) \
	op(EBlackboardPersistencePolicy::LimitedTime) 

enum class EBlackboardPersistencePolicy : uint8;
template<> struct TIsUEnumClass<EBlackboardPersistencePolicy> { enum { Value = true }; };
template<> UE_NODEBUG MOVER_NON_ATTRIBUTED_API UEnum* StaticEnum<EBlackboardPersistencePolicy>();
// ********** End Enum EBlackboardPersistencePolicy ************************************************

// ********** Begin Enum EBlackboardRollbackPolicy *************************************************
#define FOREACH_ENUM_EBLACKBOARDROLLBACKPOLICY(op) \
	op(EBlackboardRollbackPolicy::InvalidatedOnRollback) \
	op(EBlackboardRollbackPolicy::IgnoreRollback) \
	op(EBlackboardRollbackPolicy::WritableDuringResimulation) \
	op(EBlackboardRollbackPolicy::LockedDuringResimulation) 

enum class EBlackboardRollbackPolicy : uint8;
template<> struct TIsUEnumClass<EBlackboardRollbackPolicy> { enum { Value = true }; };
template<> UE_NODEBUG MOVER_NON_ATTRIBUTED_API UEnum* StaticEnum<EBlackboardRollbackPolicy>();
// ********** End Enum EBlackboardRollbackPolicy ***************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
