#pragma once

UENUM()
enum class EWarforgeConfirmType : uint8
{
	Yes,
	No
};

UENUM()
enum class EWarforgeValidType : uint8
{
	Valid,
	Invalid
};

UENUM(BlueprintType)
enum class EWarforgeAbilityActivationPolicy : uint8
{
	OnTriggered,
	OnGiven
};

UENUM(BlueprintType)
enum class EToggleDamageType : uint8
{
	CurrentEquippedWeapon,
	LeftHand,
	RightHand
};

UENUM(BlueprintType)
enum class EWarforgeSuccessType : uint8
{
	Successful,
	Failed
};