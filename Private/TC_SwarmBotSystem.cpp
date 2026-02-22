// TwoCoins subajat1 Copyright 2026


#include "TC_SwarmBotSystem.h"

#include "Controllers/TC_BotController.h"

bool UTC_SwarmBotSystem::DoesSupportWorldType(EWorldType::Type worldType) const
{
	return worldType == EWorldType::Game || worldType == EWorldType::PIE;
}

void UTC_SwarmBotSystem::RegisterBotController(ATC_BotController* controller)
{
	if (controllers.Contains(controller))
	{
		return;
	}
	controllers.Emplace(controller);
}

void UTC_SwarmBotSystem::UnregisterBotController(ATC_BotController* controller)
{
	controllers.Remove(controller);
}

TArray<ATC_BotController*> UTC_SwarmBotSystem::BPGetControllers()
{
	TArray<ATC_BotController*> _controllers;
	for (const TWeakObjectPtr<ATC_BotController> aic : controllers)
	{
		if (!aic.IsValid())
		{
			continue;
		}
		if (aic.Get()->HasAnyFlags(RF_BeginDestroyed))
		{
			continue;
		}
		_controllers.Emplace(aic.Get());
	}

	return _controllers;
}
