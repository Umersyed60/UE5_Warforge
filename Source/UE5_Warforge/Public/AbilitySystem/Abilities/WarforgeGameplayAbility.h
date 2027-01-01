// Portfolio Project No Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "Abilities/GameplayAbility.h"
#include "WarforgeTypes/WarforgeEnumTypes.h"
#include "WarforgeGameplayAbility.generated.h"

class UPawnCombatComponent;
class UWarforgeAbilitySystemComponent;

/**
 * 
 */
UCLASS()
class UE5_WARFORGE_API UWarforgeGameplayAbility : public UGameplayAbility
{
	GENERATED_BODY()
	
protected:

	//~ Begin UGameplayAbility Interface.
	virtual void OnGiveAbility(const FGameplayAbilityActorInfo* ActorInfo, const FGameplayAbilitySpec& Spec) override;
	virtual void EndAbility(const FGameplayAbilitySpecHandle Handle, const FGameplayAbilityActorInfo* ActorInfo, const FGameplayAbilityActivationInfo ActivationInfo, bool bReplicateEndAbility, bool bWasCancelled) override;
	//~ End UGameplayAbility Interface

	UPROPERTY(EditDefaultsOnly, Category = "WarforgeAbility")
	EWarforgeAbilityActivationPolicy AbilityActivationPolicy = EWarforgeAbilityActivationPolicy::OnTriggered;

	UFUNCTION(BlueprintPure, Category = "Warforge|Ability")
	UPawnCombatComponent* GetPawnCombatComponentFromActorInfo() const;

	UFUNCTION(BlueprintPure, Category = "Warforge|Ability")
	UWarforgeAbilitySystemComponent* GetWarforgeAbilitySystemComponentFromActorInfo() const;

	FActiveGameplayEffectHandle NativeApplyEffectSpecHandleToTarget(AActor* TargetActor, const FGameplayEffectSpecHandle& InSpecHandle);

	UFUNCTION(BlueprintCallable, Category = "Warforge|Ability", meta = (DisplayName = "Apply Gameplay Effect Spec Handle To Target", ExpandEnumAsExecs = "OutSuccessType"))
	FActiveGameplayEffectHandle BP_ApplyEffectSpecHandleToTarget(AActor* TargetActor, const FGameplayEffectSpecHandle& InSpecHandle, EWarforgeSuccessType& OutSuccessType);
};
