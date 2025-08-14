// Fill out your copyright notice in the Description page of Project Settings.


#include "Obstaculo_1.h"

// Sets default values
AObstaculo_1::AObstaculo_1()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

	static ConstructorHelpers::FObjectFinder<UStaticMesh> ObstaculoMeshAsset(TEXT("/Game/Meshs/Centaur/SM_MeshCentaur.SM_MeshCentaur"));

	ObstaculoMesh = CreateDefaultSubobject<UStaticMeshComponent>("ObstaculoMesh");
	ObstaculoMesh->SetRelativeScale3D(FVector(10.f, 10.f, 10.f));
	ObstaculoMesh->SetStaticMesh(ObstaculoMeshAsset.Object);
	SetRootComponent(ObstaculoMesh);

}

// Called when the game starts or when spawned
void AObstaculo_1::BeginPlay()
{
	Super::BeginPlay();
	
}

// Called every frame
void AObstaculo_1::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

