// TwoCoins subajat1 Copyright 2026


#include "TC_BehaviorManager.h"

#include "AIController.h"
#include "BehaviorTree/BlackboardComponent.h"


UTC_BehaviorManager::UTC_BehaviorManager()
{
	PrimaryComponentTick.bCanEverTick = false;
}

void UTC_BehaviorManager::SetBlackboardValue(const FName keyName, const bool value)
{
	UBlackboardComponent* bbComponent = nullptr;
	if (IsValidBlackboardKey(keyName, bbComponent))
	{
		bbComponent->SetValueAsBool(keyName, value);
	}
}

void UTC_BehaviorManager::SetBlackboardValue(const FName keyName, const FName value)
{
	UBlackboardComponent* bbComponent = nullptr;
	if (IsValidBlackboardKey(keyName, bbComponent))
	{
		bbComponent->SetValueAsName(keyName, value);
	}
}

void UTC_BehaviorManager::SetBlackboardValue(const FName keyName, const FString value)
{
	UBlackboardComponent* bbComponent = nullptr;
	if (IsValidBlackboardKey(keyName, bbComponent))
	{
		bbComponent->SetValueAsString(keyName, value);
	}
}

void UTC_BehaviorManager::SetBlackboardValue(const FName keyName, const int32 value)
{
	UBlackboardComponent* bbComponent = nullptr;
	if (IsValidBlackboardKey(keyName, bbComponent))
	{
		bbComponent->SetValueAsInt(keyName, value);
	}
}

void UTC_BehaviorManager::SetBlackboardValue(const FName keyName, const float value)
{
	UBlackboardComponent* bbComponent = nullptr;
	if (IsValidBlackboardKey(keyName, bbComponent))
	{
		bbComponent->SetValueAsFloat(keyName, value);
	}
}

void UTC_BehaviorManager::SetBlackboardValue(const FName keyName, const uint8 value)
{
	UBlackboardComponent* bbComponent = nullptr;
	if (IsValidBlackboardKey(keyName, bbComponent))
	{
		bbComponent->SetValueAsEnum(keyName, value);
	}
}

void UTC_BehaviorManager::SetBlackboardValue(const FName keyName, const FVector value)
{
	UBlackboardComponent* bbComponent = nullptr;
	if (IsValidBlackboardKey(keyName, bbComponent))
	{
		bbComponent->SetValueAsVector(keyName, value);
	}
}

void UTC_BehaviorManager::SetBlackboardValue(const FName keyName, UObject* value)
{
	UBlackboardComponent* bbComponent = nullptr;
	if (IsValidBlackboardKey(keyName, bbComponent))
	{
		bbComponent->SetValueAsObject(keyName, value);
	}
}

void UTC_BehaviorManager::SetBlackboardValue(const FName keyName, UClass* value)
{
	UBlackboardComponent* bbComponent = nullptr;
	if (IsValidBlackboardKey(keyName, bbComponent))
	{
		bbComponent->SetValueAsClass(keyName, value);
	}
}

bool UTC_BehaviorManager::IsValidBlackboardKey(const FName blackboardKeyName, UBlackboardComponent*& outBlackboardComp) const
{
	AAIController* aic = Cast<AAIController>(GetOwner());
	if (!aic)
	{
		return false;
	}

	outBlackboardComp = aic->GetBlackboardComponent();
	if (!outBlackboardComp)
	{
		return false;
	}
	if (!outBlackboardComp->IsValidKey(outBlackboardComp->GetKeyID(blackboardKeyName)))
	{
		return false;
	}

	return true;
}
