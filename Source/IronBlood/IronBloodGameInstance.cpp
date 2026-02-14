// Copyright (c) IronBlood. All Rights Reserved.

#include "IronBloodGameInstance.h"
#include "IronBlood.h"
#include "OnlineSubsystem.h"

UIronBloodGameInstance::UIronBloodGameInstance()
{
}

void UIronBloodGameInstance::Init()
{
	Super::Init();

	IOnlineSubsystem* OnlineSub = IOnlineSubsystem::Get();
	if (OnlineSub)
	{
		UE_LOG(LogIronBlood, Log, TEXT("Online Subsystem initialized: %s"), *OnlineSub->GetSubsystemName().ToString());
	}
	else
	{
		UE_LOG(LogIronBlood, Warning, TEXT("No Online Subsystem found."));
	}
}

void UIronBloodGameInstance::Shutdown()
{
	Super::Shutdown();
}
