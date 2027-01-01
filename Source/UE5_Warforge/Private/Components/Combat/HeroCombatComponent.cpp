// Portfolio Project No Rights Reserved.


#include "Components/Combat/HeroCombatComponent.h"
#include "Items/Weapons/WarforgeHeroWeapon.h"
#include "WarforgeGameplayTags.h"
#include "AbilitySystemBlueprintLibrary.h"
#include "WarforgeDebugHelper.h"

AWarforgeHeroWeapon* UHeroCombatComponent::GetHeroCarriedWeaponByTag(FGameplayTag InWeaponTag) const
{
	return Cast<AWarforgeHeroWeapon>(GetCharacterCarriedWeaponByTag(InWeaponTag));
}

AWarforgeHeroWeapon* UHeroCombatComponent::GetHeroCurrentEquippedWeapon() const
{
	return Cast<AWarforgeHeroWeapon>(GetCharacterCurrentEquippedWeapon());
}

float UHeroCombatComponent::GetHeroCurrentEquippedWeaponDamageAtLevel(float InLevel) const
{
	return GetHeroCurrentEquippedWeapon()->HeroWeaponData.WeaponBaseDamage.GetValueAtLevel(InLevel);
}

void UHeroCombatComponent::OnHitTargetActor(AActor* HitActor)
{
	if (OverlappedActors.Contains(HitActor))
	{
		return;
	}

	OverlappedActors.AddUnique(HitActor);

	FGameplayEventData EventData;
	EventData.Instigator = GetOwningPawn();
	EventData.Target = HitActor;

	UAbilitySystemBlueprintLibrary::SendGameplayEventToActor(
		GetOwningPawn(),
		WarforgeGameplayTags::Shared_Event_MeleeHit,
		EventData
	);
}

void UHeroCombatComponent::OnWeaponPulledFromTargetActor(AActor* InteractedActor)
{
	
}
