// Portfolio Project No Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "Characters/WarforgeBaseCharacter.h"
#include "WarforgeEnemyCharacter.generated.h"

class UEnemyCombatComponent;

/**
 * 
 */
UCLASS()
class UE5_WARFORGE_API AWarforgeEnemyCharacter : public AWarforgeBaseCharacter
{
	GENERATED_BODY()

public:
	AWarforgeEnemyCharacter();

protected:
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Combat")
	UEnemyCombatComponent* EnemyCombatComponent;

public:
	FORCEINLINE UEnemyCombatComponent* GetEnemyCombatComponent() const { return EnemyCombatComponent; }
	
};
