// Portfolio Project No Rights Reserved.


#include "WarforgeFunctionLibrary.h"
#include "AbilitySystemBlueprintLibrary.h"
#include "AbilitySystem/WarforgeAbilitySystemComponent.h"
#include "Interfaces/PawnCombatInterface.h"

UWarforgeAbilitySystemComponent* UWarforgeFunctionLibrary::NativeGetWarforgeASCFromActor(AActor* InActor)
{
	check(InActor);

	return CastChecked<UWarforgeAbilitySystemComponent>(UAbilitySystemBlueprintLibrary::GetAbilitySystemComponent(InActor));
}

void UWarforgeFunctionLibrary::AddGameplayTagToActorIfNone(AActor* InActor, FGameplayTag TagToAdd)
{
	UWarforgeAbilitySystemComponent* ASC = NativeGetWarforgeASCFromActor(InActor);

	if (!ASC->HasMatchingGameplayTag(TagToAdd))
	{
		ASC->AddLooseGameplayTag(TagToAdd);
	}
}

void UWarforgeFunctionLibrary::RemoveGameplayTagFromActorIfFound(AActor* InActor, FGameplayTag TagToRemove)
{
	UWarforgeAbilitySystemComponent* ASC = NativeGetWarforgeASCFromActor(InActor);

	if (ASC->HasMatchingGameplayTag(TagToRemove))
	{
		ASC->RemoveLooseGameplayTag(TagToRemove);
	}
}

bool UWarforgeFunctionLibrary::NativeDoesActorHaveTag(AActor* InActor, FGameplayTag TagToCheck)
{
	UWarforgeAbilitySystemComponent* ASC = NativeGetWarforgeASCFromActor(InActor);

	return ASC->HasMatchingGameplayTag(TagToCheck);
}

void UWarforgeFunctionLibrary::BP_DoesActorHaveTag(AActor* InActor, FGameplayTag TagToCheck, EWarforgeConfirmType& OutConfirmType)
{
	OutConfirmType = NativeDoesActorHaveTag(InActor, TagToCheck) ? EWarforgeConfirmType::Yes : EWarforgeConfirmType::No;
}

UPawnCombatComponent* UWarforgeFunctionLibrary::NativeGetPawnCombatComponentFromActor(AActor* InActor)
{
	check(InActor);

	if (IPawnCombatInterface* PawnCombatInterface = Cast<IPawnCombatInterface>(InActor))
	{
		return PawnCombatInterface->GetPawnCombatComponent();
	}

	return nullptr;
}

UPawnCombatComponent* UWarforgeFunctionLibrary::BP_GetPawnCombatComponentFromActor(AActor* InActor, EWarforgeValidType& OutValidType)
{
	UPawnCombatComponent* CombatComponent = NativeGetPawnCombatComponentFromActor(InActor);
	OutValidType = CombatComponent ? EWarforgeValidType::Valid : EWarforgeValidType::Invalid;
	return CombatComponent;
}
