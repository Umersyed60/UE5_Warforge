// Portfolio Project No Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "Characters/WarforgeBaseCharacter.h"
#include "WarforgeHeroCharater.generated.h"

class USpringArmComponent;
class UCameraComponent;
/**
 * 
 */
UCLASS()
class UE5_WARFORGE_API AWarforgeHeroCharater : public AWarforgeBaseCharacter
{
	GENERATED_BODY()
	
public:
	AWarforgeHeroCharater();

protected:
	virtual void BeginPlay() override;

private:
#pragma region Components
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Camera", meta = (AllowPrivateAccess = true))
	USpringArmComponent* CameraBoom;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Camera", meta = (AllowPrivateAccess = true))
	UCameraComponent* FollowCamera;
#pragma endregion

};
