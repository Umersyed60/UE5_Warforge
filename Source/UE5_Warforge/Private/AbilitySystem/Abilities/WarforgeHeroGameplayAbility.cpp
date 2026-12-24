// Portfolio Project No Rights Reserved.


#include "AbilitySystem/Abilities/WarforgeHeroGameplayAbility.h"
#include "Characters/WarforgeHeroCharater.h"
#include "Controllers/WarforgeHeroController.h"
#include "Components/Combat/HeroCombatComponent.h"

AWarforgeHeroCharater* UWarforgeHeroGameplayAbility::GetHeroCharacterFromActorInfo()
{
	if (!CachedWarforgeHeroCharater.IsValid())
	{
		CachedWarforgeHeroCharater = Cast<AWarforgeHeroCharater>(CurrentActorInfo->AvatarActor);
	}
	return CachedWarforgeHeroCharater.IsValid() ? CachedWarforgeHeroCharater.Get() : nullptr;
}

AWarforgeHeroController* UWarforgeHeroGameplayAbility::GetHeroControllerFromActorInfo()
{
	if (!CachedWarforgeHeroController.IsValid())
	{
		CachedWarforgeHeroController = Cast<AWarforgeHeroController>(CurrentActorInfo->PlayerController);
	}
	return CachedWarforgeHeroController.IsValid() ? CachedWarforgeHeroController.Get() : nullptr;
}

UHeroCombatComponent* UWarforgeHeroGameplayAbility::GetHeroCombatComponentFromActorInfo()
{
	return GetHeroCharacterFromActorInfo()->GetHeroCombatComponent();
}
