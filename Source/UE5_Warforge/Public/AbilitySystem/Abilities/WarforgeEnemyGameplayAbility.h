// Portfolio Project No Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "AbilitySystem/Abilities/WarforgeGameplayAbility.h"
#include "WarforgeEnemyGameplayAbility.generated.h"

class AWarforgeEnemyCharacter;
class UEnemyCombatComponent;

/**
 * 
 */
UCLASS()
class UE5_WARFORGE_API UWarforgeEnemyGameplayAbility : public UWarforgeGameplayAbility
{
	GENERATED_BODY()
	
public:
	UFUNCTION(BlueprintPure, Category = "Warforge|Ability")
	AWarforgeEnemyCharacter* GetEnemyCharacterFromActorInfo();

	UFUNCTION(BlueprintPure, Category = "Warforge|Ability")
	UEnemyCombatComponent* GetEnemyCombatComponentFromActorInfo();

private:
	TWeakObjectPtr<AWarforgeEnemyCharacter> CachedWarforgeEnemyCharacter;
};
