// Copyright (c) 2023 Hitbox Initiative. All rights reserved.

#include "HitboxStatics.h"
#include "Blueprint/UserWidget.h"

const TSet<TSubclassOf<UUserWidget>>& UHitboxStatics::GetShownWidgetTypes()
{
	static struct
	{
		TSet<TSubclassOf<UUserWidget>> CachedContainer;
		uint32 CacheFrame = MAX_uint32;
	} Cache;

	if(Cache.CacheFrame == GFrameNumber)
	{
		return Cache.CachedContainer;
	}

	Cache.CacheFrame = GFrameNumber;
	Cache.CachedContainer.Reset();
	
	for ( TObjectIterator<UUserWidget> It; It; ++It )
	{
		const UUserWidget* const Widget = *It;
		if(!Widget->IsVisible())
		{
			continue;
		}
		
		Cache.CachedContainer.Add(Widget->GetClass());
	}
	return Cache.CachedContainer;
}

bool UHitboxStatics::IsWidgetShown(const TSubclassOf<UUserWidget> Class)
{
	return GetShownWidgetTypes().Contains(Class);
}
