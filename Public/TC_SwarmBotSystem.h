// TwoCoins subajat1 Copyright 2026

#pragma once

#include "Subsystems/WorldSubsystem.h"

#include "TC_SwarmBotSystem.generated.h"

/**
 * 
 */
UCLASS()
class TC_SWARM_API UTC_SwarmBotSystem : public UWorldSubsystem
{
	GENERATED_BODY()

protected:
	virtual bool DoesSupportWorldType(EWorldType::Type worldType) const override;

public:
	void RegisterBotController(class ATC_BotController* controller);
	void UnregisterBotController(class ATC_BotController* controller);

public:
	UFUNCTION(BlueprintCallable)
	TArray<ATC_BotController*> BPGetControllers();

public:
	TArray<TWeakObjectPtr<ATC_BotController>> GetControllers() { return controllers; }

private:
	TArray<TWeakObjectPtr<ATC_BotController>> controllers;
};
