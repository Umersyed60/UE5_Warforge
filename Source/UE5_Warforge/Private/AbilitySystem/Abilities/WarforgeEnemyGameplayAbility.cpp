// Portfolio Project No Rights Reserved.


#include "AbilitySystem/Abilities/WarforgeEnemyGameplayAbility.h"
#include "Characters/WarforgeEnemyCharacter.h"
#include "Components/Combat/EnemyCombatComponent.h"

AWarforgeEnemyCharacter* UWarforgeEnemyGameplayAbility::GetEnemyCharacterFromActorInfo()
{
	if (!CachedWarforgeEnemyCharacter.IsValid())
	{
		CachedWarforgeEnemyCharacter = Cast<AWarforgeEnemyCharacter>(CurrentActorInfo->AvatarActor);
	}
	return CachedWarforgeEnemyCharacter.IsValid() ? CachedWarforgeEnemyCharacter.Get() : nullptr;
}

UEnemyCombatComponent* UWarforgeEnemyGameplayAbility::GetEnemyCombatComponentFromActorInfo()
{
	return GetEnemyCharacterFromActorInfo()->GetEnemyCombatComponent();
}
