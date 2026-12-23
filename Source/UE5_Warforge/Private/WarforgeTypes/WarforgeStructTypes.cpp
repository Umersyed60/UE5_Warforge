// Portfolio Project No Rights Reserved.


#include "WarforgeTypes/WarforgeStructTypes.h"
#include "AbilitySystem/Abilities/WarforgeHeroGameplayAbility.h"

bool FWarforgeHeroAbilitySet::IsValid() const
{
	return InputTag.IsValid() && AbilityToGrant;
}

