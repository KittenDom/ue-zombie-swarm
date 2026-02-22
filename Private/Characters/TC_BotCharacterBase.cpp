// TwoCoins subajat1 Copyright 2026


#include "Characters/TC_BotCharacterBase.h"


ATC_BotCharacterBase::ATC_BotCharacterBase()
{
	PrimaryActorTick.bCanEverTick = false;
	AutoPossessAI = EAutoPossessAI::PlacedInWorldOrSpawned;
}
