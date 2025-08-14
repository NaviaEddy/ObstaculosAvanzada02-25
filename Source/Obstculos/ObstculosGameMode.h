// Copyright Epic Games, Inc. All Rights Reserved.

#pragma once
#include "Obstaculo_1.h"
#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "ObstculosGameMode.generated.h"

UCLASS(minimalapi)
class AObstculosGameMode : public AGameModeBase
{
	GENERATED_BODY()

public:
	AObstculosGameMode();

protected:
	virtual void BeginPlay() override;

	FVector SpawnLocation;

	float Timer;

	AObstaculo_1* Obstaculo1;

	void spawnObstaculo();

public:
	virtual void Tick(float DeltaTime) override;
};



