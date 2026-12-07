// Portfolio Project No Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "AnimInstances/WarforgeBaseAnimInstance.h"
#include "WarforgeCharacterAnimInstance.generated.h"

class AWarforgeBaseCharacter;
class UCharacterMovementComponent;
/**
 * 
 */
UCLASS()
class UE5_WARFORGE_API UWarforgeCharacterAnimInstance : public UWarforgeBaseAnimInstance
{
	GENERATED_BODY()
	
public:
	virtual void NativeInitializeAnimation() override;
	virtual void NativeThreadSafeUpdateAnimation(float DeltaSeconds) override;

protected:
	UPROPERTY()
	AWarforgeBaseCharacter* OwningCharacter;

	UPROPERTY()
	UCharacterMovementComponent* OwningMovementComponent;

	UPROPERTY(VisibleDefaultsOnly, BlueprintReadOnly, Category = "AnimData|LocomotionData")
	float GroundSpeed;

	UPROPERTY(VisibleDefaultsOnly, BlueprintReadOnly, Category = "AnimData|LocomotionData")
	bool bHasAcceleration;
};
