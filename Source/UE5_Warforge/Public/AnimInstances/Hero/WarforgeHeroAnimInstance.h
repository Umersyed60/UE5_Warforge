// Portfolio Project No Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "AnimInstances/WarforgeCharacterAnimInstance.h"
#include "WarforgeHeroAnimInstance.generated.h"

class AWarforgeHeroCharater;
/**
 * 
 */
UCLASS()
class UE5_WARFORGE_API UWarforgeHeroAnimInstance : public UWarforgeCharacterAnimInstance
{
	GENERATED_BODY()
	
public:
	virtual void NativeInitializeAnimation() override;
	virtual void NativeThreadSafeUpdateAnimation(float DeltaSeconds) override;

protected:
	UPROPERTY(VisibleDefaultsOnly, BlueprintReadOnly, Category = "AnimData|References")
	AWarforgeHeroCharater* OwningHeroCharacter;

	UPROPERTY(VisibleDefaultsOnly, BlueprintReadOnly, Category = "AnimData|LocomotionData")
	bool bShouldEnterRelaxState;

	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "AnimData|LocomotionData")
	float EnterRelaxStateThreshold = 5.f;

	float IdleElapsedTime;
};
