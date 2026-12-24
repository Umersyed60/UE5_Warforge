// Portfolio Project No Rights Reserved.


#include "Components/Combat/HeroCombatComponent.h"
#include "Items/Weapons/WarforgeHeroWeapon.h"

AWarforgeHeroWeapon* UHeroCombatComponent::GetHeroCarriedWeaponByTag(FGameplayTag InWeaponTag) const
{
	return Cast<AWarforgeHeroWeapon>(GetCharacterCarriedWeaponByTag(InWeaponTag));
}
