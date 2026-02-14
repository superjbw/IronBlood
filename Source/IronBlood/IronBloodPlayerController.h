// Copyright (c) IronBlood. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/PlayerController.h"
#include "IronBloodPlayerController.generated.h"

UCLASS()
class IRONBLOOD_API AIronBloodPlayerController : public APlayerController
{
	GENERATED_BODY()

public:
	AIronBloodPlayerController();

protected:
	virtual void BeginPlay() override;

	/** Enable mouse cursor and click events for strategy game input. */
	void SetupStrategyInput();
};
