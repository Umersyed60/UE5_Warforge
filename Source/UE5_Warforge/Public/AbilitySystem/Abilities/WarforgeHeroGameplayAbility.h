// Portfolio Project No Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "AbilitySystem/Abilities/WarforgeGameplayAbility.h"
#include "WarforgeHeroGameplayAbility.generated.h"

class AWarforgeHeroCharater;
class AWarforgeHeroController;
class UHeroCombatComponent;

/**
 * 
 */
UCLASS()
class UE5_WARFORGE_API UWarforgeHeroGameplayAbility : public UWarforgeGameplayAbility
{
	GENERATED_BODY()

public:
	UFUNCTION(BlueprintPure, Category = "Warforge|Ability")
	AWarforgeHeroCharater* GetHeroCharacterFromActorInfo();

	UFUNCTION(BlueprintPure, Category = "Warforge|Ability")
	AWarforgeHeroController* GetHeroControllerFromActorInfo();

	UFUNCTION(BlueprintPure, Category = "Warforge|Ability")
	UHeroCombatComponent* GetHeroCombatComponentFromActorInfo();

	UFUNCTION(BlueprintPure, Category = "Warforge|Ability")
	FGameplayEffectSpecHandle MakeHeroDamageEffectSpecHandle(TSubclassOf<UGameplayEffect> EffectClass, float InWeaponBaseDamage, FGameplayTag InCurrentAttackTypeTag, int32 InCurrentComboCount);

private:
	TWeakObjectPtr<AWarforgeHeroCharater> CachedWarforgeHeroCharater;
	TWeakObjectPtr<AWarforgeHeroController> CachedWarforgeHeroController;
	
};
