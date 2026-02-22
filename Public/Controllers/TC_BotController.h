// TwoCoins subajat1 Copyright 2026

#pragma once

#include "Runtime/AIModule/Classes/AIController.h"

#include "TC_BotController.generated.h"

UCLASS()
class TC_SWARM_API ATC_BotController : public AAIController
{
	GENERATED_BODY()

public:
	ATC_BotController();

protected:
	virtual void OnPossess(APawn* inPawn) override;
	virtual void OnUnPossess() override;

	// handlers
private:
	void OnFsmStateTransitioned(FName transitionName, FName oldState, FName newState) const;

private:
	bool RegisterToSwarmBotSystem();
	bool RunInitialBehaviorTree(const APawn* inPawn);

protected:
	UPROPERTY()
	class UTC_FSMComponent* fsmComponent = nullptr;

	UPROPERTY()
	class UTC_BehaviorManager* behaviorManager = nullptr;
};
