// Portfolio Project No Rights Reserved.


#include "AnimInstances/Hero/WarforgeHeroLinkedAnimLayer.h"
#include "AnimInstances/Hero/WarforgeHeroAnimInstance.h"

UWarforgeHeroAnimInstance* UWarforgeHeroLinkedAnimLayer::GetHeroAnimInstance() const
{
	return Cast<UWarforgeHeroAnimInstance>(GetOwningComponent()->GetAnimInstance());
}
