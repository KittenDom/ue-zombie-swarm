// TwoCoins subajat1 Copyright 2026

#pragma once

#include "Components/ActorComponent.h"

#include "TC_BehaviorManager.generated.h"


UCLASS(ClassGroup=(TC_SWARM), meta=(BlueprintSpawnableComponent))
class UTC_BehaviorManager : public UActorComponent
{
	GENERATED_BODY()

public:
	UTC_BehaviorManager();

public:
	virtual void SetBlackboardValue(const FName keyName, const bool value);
	virtual void SetBlackboardValue(const FName keyName, const FName value);
	virtual void SetBlackboardValue(const FName keyName, const FString value);
	virtual void SetBlackboardValue(const FName keyName, const int32 value);
	virtual void SetBlackboardValue(const FName keyName, const float value);
	virtual void SetBlackboardValue(const FName keyName, const uint8 value);
	virtual void SetBlackboardValue(const FName keyName, const FVector value);
	virtual void SetBlackboardValue(const FName keyName, UObject* value);
	virtual void SetBlackboardValue(const FName keyName, UClass* value);

private:
	bool IsValidBlackboardKey(const FName blackboardKeyName, class UBlackboardComponent*& outBlackboardComp) const;
};
