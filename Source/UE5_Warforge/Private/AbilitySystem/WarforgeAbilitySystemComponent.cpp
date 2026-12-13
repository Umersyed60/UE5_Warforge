// Portfolio Project No Rights Reserved.


#include "AbilitySystem/WarforgeAbilitySystemComponent.h"

void UWarforgeAbilitySystemComponent::OnAbilityInputPressed(const FGameplayTag& InInputTag)
{
	if (!InInputTag.IsValid())
	{
		return;
	}

	for (FGameplayAbilitySpec& AbilitySpec : GetActivatableAbilities())
	{
		if (!AbilitySpec.DynamicAbilityTags.HasTagExact(InInputTag)) continue;

		TryActivateAbility(AbilitySpec.Handle);
	}
}

void UWarforgeAbilitySystemComponent::OnAbilityInputReleased(const FGameplayTag& InInputTag)
{
}
