// Copyright (c) IronBlood. All Rights Reserved.

#include "IronBloodGameMode.h"
#include "IronBloodPlayerController.h"

AIronBloodGameMode::AIronBloodGameMode()
{
	PlayerControllerClass = AIronBloodPlayerController::StaticClass();
}
