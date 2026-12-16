// Portfolio Project No Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "Items/Weapons/WarforgeWeaponBase.h"
#include "WarforgeTypes/WarforgeStructTypes.h"
#include "WarforgeHeroWeapon.generated.h"

/**
 * 
 */
UCLASS()
class UE5_WARFORGE_API AWarforgeHeroWeapon : public AWarforgeWeaponBase
{
	GENERATED_BODY()
	
public:
	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "WeaponData")
	FWarforgeHeroWeaponData HeroWeaponData;
};
