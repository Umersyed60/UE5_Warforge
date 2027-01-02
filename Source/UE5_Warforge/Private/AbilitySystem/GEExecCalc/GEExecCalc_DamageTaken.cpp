// Portfolio Project No Rights Reserved.


#include "AbilitySystem/GEExecCalc/GEExecCalc_DamageTaken.h"
#include "AbilitySystem/WarforgeAttributeSet.h"
#include "WarforgeGameplayTags.h"

struct FWarforgeDamageCapture
{
	DECLARE_ATTRIBUTE_CAPTUREDEF(AttackPower);
	DECLARE_ATTRIBUTE_CAPTUREDEF(DefensePower);

	FWarforgeDamageCapture()
	{
		DEFINE_ATTRIBUTE_CAPTUREDEF(UWarforgeAttributeSet, AttackPower, Source, false);
		DEFINE_ATTRIBUTE_CAPTUREDEF(UWarforgeAttributeSet, DefensePower, Target, false);
	}
};

static const FWarforgeDamageCapture& GetWarforgeDamageCapture()
{
	static FWarforgeDamageCapture WarforgeDamageCapture;
	return WarforgeDamageCapture;
}

UGEExecCalc_DamageTaken::UGEExecCalc_DamageTaken()
{
	/*Slow way to capture attributes*/
	//FProperty* AttackPowerProperty = FindFieldChecked<FProperty>(
	//	UWarforgeAttributeSet::StaticClass(),
	//	GET_MEMBER_NAME_CHECKED(UWarforgeAttributeSet, AttackPower)
	//);
	//FGameplayEffectAttributeCaptureDefinition AttackPowerCaptureDefination(
	//	AttackPowerProperty,
	//	EGameplayEffectAttributeCaptureSource::Source,
	//	false
	//);
	//RelevantAttributesToCapture.Add(AttackPowerCaptureDefination);

	RelevantAttributesToCapture.Add(GetWarforgeDamageCapture().AttackPowerDef);
	RelevantAttributesToCapture.Add(GetWarforgeDamageCapture().DefensePowerDef);
}

void UGEExecCalc_DamageTaken::Execute_Implementation(const FGameplayEffectCustomExecutionParameters& ExecutionParams, FGameplayEffectCustomExecutionOutput& OutExecutionOutput) const
{
	const FGameplayEffectSpec& EffectSpec = ExecutionParams.GetOwningSpec();

	//EffectSpec.GetContext().GetSourceObject();
	//EffectSpec.GetContext().GetAbility();
	//EffectSpec.GetContext().GetInstigator();
	//EffectSpec.GetContext().GetEffectCauser();

	FAggregatorEvaluateParameters EvaluateParameters;
	EvaluateParameters.SourceTags = EffectSpec.CapturedSourceTags.GetAggregatedTags();
	EvaluateParameters.TargetTags = EffectSpec.CapturedTargetTags.GetAggregatedTags();

	float SourceAttackPower = 0.f;
	ExecutionParams.AttemptCalculateCapturedAttributeMagnitude(GetWarforgeDamageCapture().AttackPowerDef, EvaluateParameters, SourceAttackPower);
	
	float BaseDamage = 0.f;
	int32 UsedLightAttackComboCount = 0;
	int32 UsedHeavyAttackComboCount = 0;
	for (const TPair<FGameplayTag, float>& TagMagnitude : EffectSpec.SetByCallerTagMagnitudes)
	{
		if (TagMagnitude.Key == WarforgeGameplayTags::Shared_SetByCaller_BaseDamage)
		{
			BaseDamage = TagMagnitude.Value;
		}

		if (TagMagnitude.Key == WarforgeGameplayTags::Player_SetByCaller_AttackType_Light)
		{
			UsedLightAttackComboCount = TagMagnitude.Value;
		}

		if (TagMagnitude.Key == WarforgeGameplayTags::Player_SetByCaller_AttackType_Heavy)
		{
			UsedHeavyAttackComboCount = TagMagnitude.Value;
		}
	}

	float TargetDefensePower = 0.f;
	ExecutionParams.AttemptCalculateCapturedAttributeMagnitude(GetWarforgeDamageCapture().DefensePowerDef, EvaluateParameters, TargetDefensePower);

}
