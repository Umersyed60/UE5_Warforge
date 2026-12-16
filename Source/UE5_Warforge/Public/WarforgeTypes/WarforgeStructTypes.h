// Portfolio Project No Rights Reserved.

#pragma once

#include "WarforgeStructTypes.generated.h"

class UWarforgeHeroLinkedAnimLayer;

USTRUCT(BlueprintType)
struct FWarforgeHeroWeaponData
{
	GENERATED_BODY();

	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly)
	TSubclassOf<UWarforgeHeroLinkedAnimLayer> WeaponAnimLayerToLink;

};
