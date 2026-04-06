// Fill out your copyright notice in the Description page of Project Settings.


#include "Muro.h"
#include "UObject/ConstructorHelpers.h"

AMuro::AMuro()
{
	PrimaryActorTick.bCanEverTick = true;

	MallaMuro = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("MallaMuro"));
	RootComponent = MallaMuro;

	// MESH BASE (cubo pero transformado a muro)
	static ConstructorHelpers::FObjectFinder<UStaticMesh> MeshAsset(TEXT("StaticMesh'/Game/StarterContent/Shapes/Shape_Cube.Shape_Cube'"));
	if (MeshAsset.Succeeded())
	{
		MallaMuro->SetStaticMesh(MeshAsset.Object);
	}

	// 🔥 ESCALA TIPO MURO (IMPORTANTE)
	MallaMuro->SetWorldScale3D(FVector(4.0f, 0.5f, 2.0f));

	SetNombreMuro("Muro Base");
}

void AMuro::BeginPlay()
{
	Super::BeginPlay();
}

void AMuro::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
}

void AMuro::EjecutarAccionEspecial()
{
}