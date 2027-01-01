// Portfolio Project No Rights Reserved.


#include "AbilitySystem/GEExecCalc/GEExecCalc_DamageTaken.h"
#include "AbilitySystem/WarforgeAttributeSet.h"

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
