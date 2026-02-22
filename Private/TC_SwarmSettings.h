// TwoCoins subajat1 Copyright 2026

#pragma once

#include "Engine/DeveloperSettings.h"

#include "TC_SwarmSettings.generated.h"

/**
 * 
 */
UCLASS(config=TwoCoinsSwarmSettings, defaultconfig, meta=(DisplayName="Swarm AI Settings"))
class TC_SWARM_API UTC_SwarmSettings : public UDeveloperSettings
{
	GENERATED_BODY()
	
public:
	UTC_SwarmSettings();

public:
	UPROPERTY(Config, EditDefaultsOnly, Category="Behavior Tree")
	TSoftObjectPtr<class UTC_BrainConfig> swarmBrainConfig;
};
