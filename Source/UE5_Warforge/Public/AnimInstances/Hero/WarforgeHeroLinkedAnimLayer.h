// Portfolio Project No Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "AnimInstances/WarforgeBaseAnimInstance.h"
#include "WarforgeHeroLinkedAnimLayer.generated.h"

class UWarforgeHeroAnimInstance;

/**
 * 
 */
UCLASS()
class UE5_WARFORGE_API UWarforgeHeroLinkedAnimLayer : public UWarforgeBaseAnimInstance
{
	GENERATED_BODY()

public:
	UFUNCTION(BlueprintPure, meta = (BlueprintThreadSafe))
	UWarforgeHeroAnimInstance* GetHeroAnimInstance() const;
	
};
