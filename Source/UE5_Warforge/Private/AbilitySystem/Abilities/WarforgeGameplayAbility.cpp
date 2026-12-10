// Portfolio Project No Rights Reserved.


#include "AbilitySystem/Abilities/WarforgeGameplayAbility.h"
#include "AbilitySystem/WarforgeAbilitySystemComponent.h"
#include "Components/Combat/PawnCombatComponent.h"

void UWarforgeGameplayAbility::OnGiveAbility(const FGameplayAbilityActorInfo* ActorInfo, const FGameplayAbilitySpec& Spec)
{
	Super::OnGiveAbility(ActorInfo, Spec);

	if (AbilityActivationPolicy == EWarforgeAbilityActivationPolicy::OnGiven)
	{
		if (ActorInfo && !Spec.IsActive())
		{
			ActorInfo->AbilitySystemComponent->TryActivateAbility(Spec.Handle);
		}
	}
}

void UWarforgeGameplayAbility::EndAbility(const FGameplayAbilitySpecHandle Handle, const FGameplayAbilityActorInfo* ActorInfo, const FGameplayAbilityActivationInfo ActivationInfo, bool bReplicateEndAbility, bool bWasCancelled)
{
	Super::EndAbility(Handle, ActorInfo, ActivationInfo, bReplicateEndAbility, bWasCancelled);

	if (AbilityActivationPolicy == EWarforgeAbilityActivationPolicy::OnGiven)
	{
		if (ActorInfo) {
			ActorInfo->AbilitySystemComponent->ClearAbility(Handle);
		}
	}
}

UPawnCombatComponent* UWarforgeGameplayAbility::GetPawnCombatComponentFromActorInfo() const
{
	return GetAvatarActorFromActorInfo()->FindComponentByClass<UPawnCombatComponent>();
}

UWarforgeAbilitySystemComponent* UWarforgeGameplayAbility::GetWarforgeAbilitySystemComponentFromActorInfo() const
{
	return Cast<UWarforgeAbilitySystemComponent>(CurrentActorInfo->AbilitySystemComponent);
}
