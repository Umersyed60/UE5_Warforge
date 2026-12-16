// Portfolio Project No Rights Reserved.


#include "WarforgeTypes/WarforgeStructTypes.h"
#include "AbilitySystem/Abilities/WarforgeGameplayAbility.h"

bool FWarforgeHeroAbilitySet::IsValid() const
{
	return InputTag.IsValid() && AbilityToGrant;
}

