// Portfolio Project No Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "Components/PawnExtensionComponentBase.h"
#include "GameplayTagContainer.h"
#include "WarforgeTypes/WarforgeEnumTypes.h"
#include "PawnCombatComponent.generated.h"

class AWarforgeWeaponBase;
/**
 * 
 */
UCLASS()
class UE5_WARFORGE_API UPawnCombatComponent : public UPawnExtensionComponentBase
{
	GENERATED_BODY()
	
public:
	UFUNCTION(BlueprintCallable, Category = "Warforge|Combat")
	void RegisterSpawnedWeapon(FGameplayTag InWeaponTagToRegister, AWarforgeWeaponBase* InWeaponToRegister, bool bRegisterAsEquippedWeapon = false);

	UFUNCTION(BlueprintCallable, Category = "Warforge|Combat")
	AWarforgeWeaponBase* GetCharacterCarriedWeaponByTag(FGameplayTag InWeaponTagToGet) const;

	UFUNCTION(BlueprintCallable, Category = "Warforge|Combat")
	AWarforgeWeaponBase* GetCharacterCurrentEquippedWeapon() const;

	UPROPERTY(BlueprintReadWrite, Category = "Wargorge|Combat")
	FGameplayTag CurrentEquippedWeaponTag;

	UFUNCTION(BlueprintCallable, Category = "Warforge|Combat")
	void ToggleWeaponCollision(bool bShouldEnable, EToggleDamageType ToggleDamageType = EToggleDamageType::CurrentEquippedWeapon);

	virtual void OnHitTargetActor(AActor* HitActor);
	virtual void OnWeaponPulledFromTargetActor(AActor* InteractedActor);

	TArray<AActor*> OverlappedActors;

private:
	TMap<FGameplayTag, AWarforgeWeaponBase*> CharacterCarriedWeaponMap;
};
