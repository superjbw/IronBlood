// Copyright (c) IronBlood. All Rights Reserved.

#include "IronBloodPlayerController.h"

AIronBloodPlayerController::AIronBloodPlayerController()
{
	bShowMouseCursor = true;
	bEnableClickEvents = true;
	bEnableMouseOverEvents = true;
}

void AIronBloodPlayerController::BeginPlay()
{
	Super::BeginPlay();
	SetupStrategyInput();
}

void AIronBloodPlayerController::SetupStrategyInput()
{
	// Strategy game uses mouse-driven input.
	// Enhanced Input mappings will be configured in Blueprint / Data Assets.
	FInputModeGameAndUI InputMode;
	InputMode.SetLockMouseToViewportBehavior(EMouseLockMode::DoNotLock);
	SetInputMode(InputMode);
}
