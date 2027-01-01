// Portfolio Project No Rights Reserved.


#include "AbilitySystem/Abilities/WarforgeHeroGameplayAbility.h"
#include "Characters/WarforgeHeroCharater.h"
#include "Controllers/WarforgeHeroController.h"
#include "Components/Combat/HeroCombatComponent.h"
#include "AbilitySystem/WarforgeAbilitySystemComponent.h"
#include "WarforgeGameplayTags.h"

AWarforgeHeroCharater* UWarforgeHeroGameplayAbility::GetHeroCharacterFromActorInfo()
{
	if (!CachedWarforgeHeroCharater.IsValid())
	{
		CachedWarforgeHeroCharater = Cast<AWarforgeHeroCharater>(CurrentActorInfo->AvatarActor);
	}
	return CachedWarforgeHeroCharater.IsValid() ? CachedWarforgeHeroCharater.Get() : nullptr;
}

AWarforgeHeroController* UWarforgeHeroGameplayAbility::GetHeroControllerFromActorInfo()
{
	if (!CachedWarforgeHeroController.IsValid())
	{
		CachedWarforgeHeroController = Cast<AWarforgeHeroController>(CurrentActorInfo->PlayerController);
	}
	return CachedWarforgeHeroController.IsValid() ? CachedWarforgeHeroController.Get() : nullptr;
}

UHeroCombatComponent* UWarforgeHeroGameplayAbility::GetHeroCombatComponentFromActorInfo()
{
	return GetHeroCharacterFromActorInfo()->GetHeroCombatComponent();
}

FGameplayEffectSpecHandle UWarforgeHeroGameplayAbility::MakeHeroDamageEffectSpecHandle(TSubclassOf<UGameplayEffect> EffectClass, float InWeaponBaseDamage, FGameplayTag InCurrentAttackTypeTag, int32 InCurrentComboCount)
{
	check(EffectClass);

	FGameplayEffectContextHandle ContextHandle = GetWarforgeAbilitySystemComponentFromActorInfo()->MakeEffectContext();
	ContextHandle.SetAbility(this);
	ContextHandle.AddSourceObject(GetAvatarActorFromActorInfo());
	ContextHandle.AddInstigator(GetAvatarActorFromActorInfo(), GetAvatarActorFromActorInfo());

	FGameplayEffectSpecHandle EffectSpecHandle = GetWarforgeAbilitySystemComponentFromActorInfo()->MakeOutgoingSpec(
		EffectClass,
		GetAbilityLevel(),
		ContextHandle
	);

	EffectSpecHandle.Data->SetSetByCallerMagnitude(
		WarforgeGameplayTags::Shared_SetByCaller_BaseDamage,
		InWeaponBaseDamage
	);

	if (InCurrentAttackTypeTag.IsValid())
	{
		EffectSpecHandle.Data->SetSetByCallerMagnitude(InCurrentAttackTypeTag, InCurrentComboCount);
	}

	return EffectSpecHandle;
}
