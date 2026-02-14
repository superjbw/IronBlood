// Copyright (c) IronBlood. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "Engine/GameInstance.h"
#include "IronBloodGameInstance.generated.h"

UCLASS()
class IRONBLOOD_API UIronBloodGameInstance : public UGameInstance
{
	GENERATED_BODY()

public:
	UIronBloodGameInstance();

	virtual void Init() override;
	virtual void Shutdown() override;
};
