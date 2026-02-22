// TwoCoins subajat1 Copyright 2026

#pragma once

#include "GameFramework/Pawn.h"

#include "TC_BotSpawner.generated.h"


UCLASS()
class TC_SWARM_API ATC_BotSpawner : public AActor
{
	GENERATED_BODY()

public:
	ATC_BotSpawner();

protected:
	virtual void BeginPlay() override;

	// BP exposed
public:
	UFUNCTION(BlueprintCallable)
	void BPSpawnBot(const bool bUseDefaultBotClassToSpawn, TSubclassOf<class ATC_BotCharacterBase> botClassToSpawn, const FTransform& spawnTransform);

public:
	void SpawnBot(TSubclassOf<ATC_BotCharacterBase> botClassToSpawn, const FTransform& spawnTransform);

private:
	UPROPERTY()
	TArray<TWeakObjectPtr<ATC_BotCharacterBase>> spawnedCharacters;

	// config
private:
	TSubclassOf<ATC_BotCharacterBase> defaultBotClassToSpawn;
};
