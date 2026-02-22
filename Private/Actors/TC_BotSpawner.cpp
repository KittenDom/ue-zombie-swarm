// TwoCoins subajat1 Copyright 2026


#include "Actors/TC_BotSpawner.h"

#include "Characters/TC_BotCharacterBase.h"


ATC_BotSpawner::ATC_BotSpawner()
{
	PrimaryActorTick.bCanEverTick = false;

}

void ATC_BotSpawner::BeginPlay()
{
	Super::BeginPlay();
}

void ATC_BotSpawner::BPSpawnBot(const bool bUseDefaultBotClassToSpawn, TSubclassOf<ATC_BotCharacterBase> botClassToSpawn, const FTransform& spawnTransform)
{
	if (bUseDefaultBotClassToSpawn)
	{
		SpawnBot(defaultBotClassToSpawn, spawnTransform);
	}
	else
	{
		SpawnBot(botClassToSpawn, spawnTransform);
	}

}

void ATC_BotSpawner::SpawnBot(TSubclassOf<ATC_BotCharacterBase> botClassToSpawn, const FTransform& spawnTransform)
{
	if (!botClassToSpawn)
	{
		return;
	}
	if (!GetWorld())
	{
		return;
	}

	FActorSpawnParameters spawnParams;
	spawnParams.Owner = this;

	ATC_BotCharacterBase* spawned = GetWorld()->SpawnActor<ATC_BotCharacterBase>(botClassToSpawn, spawnTransform, spawnParams);
	if (!spawned)
	{
		return;
	}
	spawnedCharacters.AddUnique(spawned);
}
