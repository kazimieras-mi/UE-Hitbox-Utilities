// Copyright (c) 2023 Hitbox Initiative. All rights reserved.

#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "HitboxStatics.generated.h"

/**
 * A static utility function library.
 */
UCLASS()
class HITBOXUTILITIES_API UHitboxStatics : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:
	/**
	 * @brief Gets a set of shown widget types.
	 * @return A set of widget classes currently shown to the player.
	 */
	UFUNCTION(BlueprintCallable)
	static const TSet<TSubclassOf<UUserWidget>>& GetShownWidgetTypes();

	/**
	 * @brief Checks whether a widget is shown now.
	 * @param Class				The class of the widget to look for.
	 * @return Whether this widget is now shown.
	 */
	UFUNCTION(BlueprintCallable)
	static bool IsWidgetShown(TSubclassOf<UUserWidget> Class);
};
