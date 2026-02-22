// TwoCoins subajat1 Copyright 2026


#include "Controllers/TC_BotController.h"

#include "TC_AIHeader.h"
#include "TC_FSMComponent.h"
#include "TC_FSMSystem.h"
#include "TC_SwarmBotSystem.h"
#include "TC_SwarmSettings.h"
#include "Characters/TC_BotCharacterBase.h"
#include "Components/TC_BehaviorManager.h"
#include "Data/TC_BrainInfo.h"
#include "BehaviorTree/BehaviorTree.h"


ATC_BotController::ATC_BotController()
{
	PrimaryActorTick.bCanEverTick = false;

	fsmComponent = CreateDefaultSubobject<UTC_FSMComponent>("fsm");
	behaviorManager = CreateDefaultSubobject<UTC_BehaviorManager>("BehaviorManager");
}

void ATC_BotController::OnPossess(APawn* inPawn)
{
	Super::OnPossess(inPawn);

	// Component setup
	if (fsmComponent && fsmComponent->GetFSM())
	{
		fsmComponent->GetFSM()->OnFSMStateTransitionedDelegate.AddUObject(this, &ThisClass::OnFsmStateTransitioned);
	}

	// Register AIC to SwarmBotSystem
	const bool bRegisterSuccess = RegisterToSwarmBotSystem();
	if (!bRegisterSuccess)
	{
		return;
	}

	// Run Behavior Tree
	const bool bBehaviorTreeRunning = RunInitialBehaviorTree(inPawn);
	if (!bBehaviorTreeRunning)
	{
		return;
	}

	// FSM transition to Init State
	if (fsmComponent)
	{
		fsmComponent->StateTransitionTo("TransitionToInit");
	}
}

void ATC_BotController::OnUnPossess()
{
	if (GetWorld())
	{
		if (UTC_SwarmBotSystem* botSystem = GetWorld()->GetSubsystem<UTC_SwarmBotSystem>())
		{
			botSystem->UnregisterBotController(this);
		}
	}

	// FSM transition to Deinit State
	if (fsmComponent)
	{
		fsmComponent->StateTransitionTo("TransitionToDeinit");
	}

	Super::OnUnPossess();
}

void ATC_BotController::OnFsmStateTransitioned(FName transitionName, FName oldState, FName newState) const
{
	if (behaviorManager)
	{
		behaviorManager->SetBlackboardValue(BB_KEY_FSM_CURRENT_STATE, newState);
	}
}

bool ATC_BotController::RegisterToSwarmBotSystem()
{
	if (!GetWorld())
	{
		return false;
	}

	UTC_SwarmBotSystem* botSystem = GetWorld()->GetSubsystem<UTC_SwarmBotSystem>();
	if (!botSystem)
	{
		return false;
	}

	botSystem->RegisterBotController(this);
	return true;
}

bool ATC_BotController::RunInitialBehaviorTree(const APawn* inPawn)
{
	const ATC_BotCharacterBase* aicPawn = Cast<ATC_BotCharacterBase>(inPawn);
	if (!aicPawn)
	{
		return false;
	}

	const UTC_BrainConfig* swarmBrainConfig = GetDefault<UTC_SwarmSettings>()->swarmBrainConfig.LoadSynchronous();
	if (!swarmBrainConfig)
	{
		return false;
	}

	const FTC_BrainInfo brainInfo = swarmBrainConfig->brainInfos.FindRef(aicPawn->GetClass());
	return RunBehaviorTree(brainInfo.DefaultLogic.LoadSynchronous());
}
