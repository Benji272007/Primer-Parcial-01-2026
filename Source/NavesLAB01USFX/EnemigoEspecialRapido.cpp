// Fill out your copyright notice in the Description page of Project Settings.


#include "EnemigoEspecialRapido.h"
#include "UObject/ConstructorHelpers.h"

AEnemigoEspecialRapido::AEnemigoEspecialRapido()
{
	VelocidadMovimiento = 400.0f;

	static ConstructorHelpers::FObjectFinder<UStaticMesh> Mesh(TEXT("StaticMesh'/Game/StarterContent/Shapes/Shape_Cone.Shape_Cone'"));
	if (Mesh.Succeeded())
	{
		MallaEnemigo->SetStaticMesh(Mesh.Object);
	}
}

void AEnemigoEspecialRapido::Mover(float DeltaTime)
{
	FVector Pos = GetActorLocation();

	// Movimiento con dirección
	Pos.X += VelocidadMovimiento * DeltaTime * DireccionX;

	// 🔁 CAMBIO DE DIRECCIÓN
	if (Pos.X >= WorldLimitesMax.X)
	{
		DireccionX = -1.0f;
	}
	else if (Pos.X <= WorldLimitesMin.X)
	{
		DireccionX = 1.0f;
	}

	SetActorLocation(Pos);
}