// Portfolio Project No Rights Reserved.


#include "Characters/WarforgeBaseCharacter.h"
#include "AbilitySystem/WarforgeAbilitySystemComponent.h"
#include "AbilitySystem/WarforgeAttributeSet.h"

// Sets default values
AWarforgeBaseCharacter::AWarforgeBaseCharacter()
{
 	// Set this character to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = false;
	PrimaryActorTick.bStartWithTickEnabled = false;

	GetMesh()->bReceivesDecals = false;

	WarforgeAbilitySystemComponent = CreateDefaultSubobject<UWarforgeAbilitySystemComponent>(TEXT("WarforgeAbilitySystemComponent"));
	WarforgeAttributeSet = CreateDefaultSubobject<UWarforgeAttributeSet>(TEXT("WarforgeAttributeSet"));
}

UAbilitySystemComponent* AWarforgeBaseCharacter::GetAbilitySystemComponent() const
{
	return GetWarforgeAbilitySystemComponent();
}

UPawnCombatComponent* AWarforgeBaseCharacter::GetPawnCombatComponent() const
{
	return nullptr;
}

void AWarforgeBaseCharacter::PossessedBy(AController* NewController)
{
	Super::PossessedBy(NewController);

	if (WarforgeAbilitySystemComponent) {
		WarforgeAbilitySystemComponent->InitAbilityActorInfo(this, this);

		ensureMsgf(!CharacterStartUpData.IsNull(), TEXT("Forgot to assign start up data to %s"), *GetName());
	}
}

