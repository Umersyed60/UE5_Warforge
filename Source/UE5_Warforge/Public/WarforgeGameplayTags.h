// Portfolio Project No Rights Reserved.

#pragma once

#include "NativeGameplayTags.h"

namespace WarforgeGameplayTags 
{
	/** Input Tags **/
	UE5_WARFORGE_API UE_DECLARE_GAMEPLAY_TAG_EXTERN(InputTag_Move);
	UE5_WARFORGE_API UE_DECLARE_GAMEPLAY_TAG_EXTERN(InputTag_Look);
	UE5_WARFORGE_API UE_DECLARE_GAMEPLAY_TAG_EXTERN(InputTag_EquipAxe);
	UE5_WARFORGE_API UE_DECLARE_GAMEPLAY_TAG_EXTERN(InputTag_UnequipAxe);

	/** Player Tags **/
	UE5_WARFORGE_API UE_DECLARE_GAMEPLAY_TAG_EXTERN(Player_Weapon_Axe);

	UE5_WARFORGE_API UE_DECLARE_GAMEPLAY_TAG_EXTERN(Player_Event_Equip_Axe);
	UE5_WARFORGE_API UE_DECLARE_GAMEPLAY_TAG_EXTERN(Player_Event_UnEquip_Axe);
}