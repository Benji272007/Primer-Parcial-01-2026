// Fill out your copyright notice in the Description page of Project Settings.


#include "EnemigoEspecialSigiloso.h"
#include "UObject/ConstructorHelpers.h"

AEnemigoEspecialSigiloso::AEnemigoEspecialSigiloso()
{
	VelocidadMovimiento = 60.0f;

	static ConstructorHelpers::FObjectFinder<UStaticMesh> Mesh(TEXT("StaticMesh'/Game/StarterContent/Shapes/Shape_Sphere.Shape_Sphere'"));
	if (Mesh.Succeeded())
	{
		MallaEnemigo->SetStaticMesh(Mesh.Object);
	}
}

void AEnemigoEspecialSigiloso::Mover(float DeltaTime)
{
	FVector Pos = GetActorLocation();

	// Movimiento con dirección
	Pos.X += VelocidadMovimiento * DeltaTime * DireccionX;

	// Zigzag
	Pos.Y += FMath::Sin(GetWorld()->TimeSeconds * 2) * 30;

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
