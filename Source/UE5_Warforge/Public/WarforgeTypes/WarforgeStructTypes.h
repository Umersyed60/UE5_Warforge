// Portfolio Project No Rights Reserved.

#pragma once

#include "GameplayTagContainer.h"
#include "WarforgeStructTypes.generated.h"

class UWarforgeHeroLinkedAnimLayer;
class UWarforgeGameplayAbility;
class UInputMappingContext;

USTRUCT(BlueprintType)
struct FWarforgeHeroAbilitySet
{
	GENERATED_BODY()

	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, meta = (Categories = "InputTag"))
	FGameplayTag InputTag;

	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly)
	TSubclassOf<UWarforgeGameplayAbility> AbilityToGrant;

	bool IsValid() const;
};

USTRUCT(BlueprintType)
struct FWarforgeHeroWeaponData
{
	GENERATED_BODY();

	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly)
	TSubclassOf<UWarforgeHeroLinkedAnimLayer> WeaponAnimLayerToLink;

	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly)
	UInputMappingContext* WeaponInputMappingContext;

	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, meta = (TitleProperty = "InputTag"))
	TArray<FWarforgeHeroAbilitySet> DefaultWeaponAbilities;

};
