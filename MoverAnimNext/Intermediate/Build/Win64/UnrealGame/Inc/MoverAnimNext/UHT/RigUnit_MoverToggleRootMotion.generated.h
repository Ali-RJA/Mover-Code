// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Graph/RigUnit_MoverToggleRootMotion.h"

#ifdef MOVERANIMNEXT_RigUnit_MoverToggleRootMotion_generated_h
#error "RigUnit_MoverToggleRootMotion.generated.h already included, missing '#pragma once' in RigUnit_MoverToggleRootMotion.h"
#endif
#define MOVERANIMNEXT_RigUnit_MoverToggleRootMotion_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin ScriptStruct FRigUnit_MoverToggleRootMotion ************************************
struct Z_Construct_UScriptStruct_FRigUnit_MoverToggleRootMotion_Statics;
MOVERANIMNEXT_API UScriptStruct* Z_Construct_UScriptStruct_FRigUnit_MoverToggleRootMotion(ETypeConstructPhase);


#define FRigUnit_MoverToggleRootMotion_Execute() \
	void FRigUnit_MoverToggleRootMotion::StaticExecute( \
		FAnimNextExecuteContext& ExecuteContext, \
		const TObjectPtr<UMoverComponent>& MoverComponent, \
		const bool bRootMotionEnabled, \
		const bool bToggleOnGameThread \
	)

#define FID_Engine_Plugins_Experimental_MoverAnimNext_Source_MoverAnimNext_Private_Graph_RigUnit_MoverToggleRootMotion_h_25_GENERATED_BODY \
	friend struct ::Z_Construct_UScriptStruct_FRigUnit_MoverToggleRootMotion_Statics; \
	UE_NODEBUG static UScriptStruct* StaticStruct() { return Z_Construct_UScriptStruct_FRigUnit_MoverToggleRootMotion(ETypeConstructPhase::Inner); } \
	virtual const UScriptStruct* GetExecuteContextStruct() const override { return FAnimNextExecuteContext::StaticStruct(); } \
	void Execute(FAnimNextExecuteContext& InExecuteContext); \
	static void StaticExecute( \
		FAnimNextExecuteContext& ExecuteContext, \
		const TObjectPtr<UMoverComponent>& MoverComponent, \
		const bool bRootMotionEnabled, \
		const bool bToggleOnGameThread \
	); \
	FORCEINLINE_DEBUGGABLE static void RigVMExecute( \
		FRigVMExtendedExecuteContext& RigVMExecuteContext, \
		FRigVMMemoryHandleArray RigVMMemoryHandles, \
		FRigVMPredicateBranchArray RigVMBranches \
	) \
	{ \
		const TObjectPtr<UMoverComponent>& MoverComponent = *(TObjectPtr<UMoverComponent>*)RigVMMemoryHandles[0].GetInputData(); \
		const bool bRootMotionEnabled = *(bool*)RigVMMemoryHandles[1].GetInputData(); \
		const bool bToggleOnGameThread = *(bool*)RigVMMemoryHandles[2].GetInputData(); \
		 \
		StaticExecute( \
			RigVMExecuteContext.GetPublicData<FAnimNextExecuteContext>(), \
			MoverComponent, \
			bRootMotionEnabled, \
			bToggleOnGameThread \
		); \
	} \
	typedef FRigUnit_AnimNextBase Super;


struct FRigUnit_MoverToggleRootMotion;
// ********** End ScriptStruct FRigUnit_MoverToggleRootMotion **************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Engine_Plugins_Experimental_MoverAnimNext_Source_MoverAnimNext_Private_Graph_RigUnit_MoverToggleRootMotion_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
