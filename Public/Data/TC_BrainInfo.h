// TwoCoins subajat1 Copyright 2026

#pragma once

#include "Engine/DataAsset.h"

#include "TC_BrainInfo.generated.h"


USTRUCT()
struct FTC_BrainInfo
{
	GENERATED_BODY()

public:
	FTC_BrainInfo()
	{
	}

public:
	UPROPERTY(EditAnywhere, Category = "AI Behavior Tree Asset")
	TSoftObjectPtr<class UBehaviorTree> DefaultLogic;

	UPROPERTY(EditAnywhere, Category = "AI Behavior Tree Asset")
	TSoftObjectPtr<UBehaviorTree> CombatLogic;
};


UCLASS()
class UTC_BrainConfig : public UDataAsset
{
	GENERATED_BODY()

public:
	UPROPERTY(EditAnywhere, Category = "AI - Behavior Tree")
	TMap<TSubclassOf<class ATC_BotCharacterBase>, FTC_BrainInfo> brainInfos;
};
