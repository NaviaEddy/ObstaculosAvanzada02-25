// Copyright Epic Games, Inc. All Rights Reserved.

#include "ObstculosGameMode.h"
#include "ObstculosCharacter.h"
#include "UObject/ConstructorHelpers.h"

AObstculosGameMode::AObstculosGameMode()
{
	PrimaryActorTick.bCanEverTick = true;
	// set default pawn class to our Blueprinted character
	static ConstructorHelpers::FClassFinder<APawn> PlayerPawnBPClass(TEXT("/Game/ThirdPerson/Blueprints/BP_ThirdPersonCharacter"));
	if (PlayerPawnBPClass.Class != NULL)
	{
		DefaultPawnClass = PlayerPawnBPClass.Class;
	}

	Timer = 0.f;
}

void AObstculosGameMode::BeginPlay()
{
	Super::BeginPlay();
	spawnObstaculo();
	//for (int i = 1; i <= 5; i++) {
	//	
	//	SpawnLocation.X += 280.f; // Increment X position for next obstacle
	//}
}

void AObstculosGameMode::spawnObstaculo()
{
	SpawnLocation = FVector(
		FMath::RandRange(860.f, 3000.f), // X aleatoria
		FMath::RandRange(500.f, 4000.f), // Y aleatoria
		0.f
	);
	Obstaculo1 = GetWorld()->SpawnActor<AObstaculo_1>(AObstaculo_1::StaticClass(),
		SpawnLocation, FRotator::ZeroRotator);
}

void AObstculosGameMode::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	Timer += DeltaTime;
	//GEngine->AddOnScreenDebugMessage(-1, 2.0f, FColor::Green, FString::Printf(TEXT("Timer: %f"), Timer));
	if (Timer > 5.f) {
		if (Obstaculo1) {
			Obstaculo1->Destroy();
		}
	}
	if (Timer > 10.f) {
		Timer = 0.f;
		spawnObstaculo();
	}
}
