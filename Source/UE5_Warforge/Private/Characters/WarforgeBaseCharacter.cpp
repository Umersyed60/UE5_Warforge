// Portfolio Project No Rights Reserved.


#include "Characters/WarforgeBaseCharacter.h"

// Sets default values
AWarforgeBaseCharacter::AWarforgeBaseCharacter()
{
 	// Set this character to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = false;
	PrimaryActorTick.bStartWithTickEnabled = false;

	GetMesh()->bReceivesDecals = false;
}

