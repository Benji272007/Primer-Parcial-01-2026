// Fill out your copyright notice in the Description page of Project Settings.


#include "MuroDivisible.h"
#include "Engine/World.h"
#include "TimerManager.h"

AMuroDivisible::AMuroDivisible()
{
	// 🔥 SOLO el original puede dividirse
	bPuedeDividirse = true;

	MallaMuro->SetWorldScale3D(FVector(4.0f, 0.5f, 2.0f));
}

void AMuroDivisible::BeginPlay()
{
	Super::BeginPlay();

	if (bPuedeDividirse)
	{
		FTimerHandle Timer;

		GetWorldTimerManager().SetTimer(
			Timer,
			this,
			&AMuroDivisible::EjecutarAccionEspecial,
			2.0f,
			false
		);
	}
}

void AMuroDivisible::EjecutarAccionEspecial()
{
	if (!bPuedeDividirse) return;

	FVector Pos = GetActorLocation();

	// 🔹 Crear nuevos muros
	AMuroDivisible* M1 = GetWorld()->SpawnActor<AMuroDivisible>(
		AMuroDivisible::StaticClass(),
		Pos + FVector(0, 200, 0),
		FRotator::ZeroRotator
	);

	AMuroDivisible* M2 = GetWorld()->SpawnActor<AMuroDivisible>(
		AMuroDivisible::StaticClass(),
		Pos + FVector(-200, 100, 0),
		FRotator::ZeroRotator
	);

	AMuroDivisible* M3 = GetWorld()->SpawnActor<AMuroDivisible>(
		AMuroDivisible::StaticClass(),
		Pos + FVector(-200, -100, 0),
		FRotator::ZeroRotator
	);

	// 🔥 IMPORTANTE: los hijos NO se dividen
	if (M1) M1->bPuedeDividirse = false;
	if (M2) M2->bPuedeDividirse = false;
	if (M3) M3->bPuedeDividirse = false;

	// 🔥 este ya no vuelve a dividirse
	bPuedeDividirse = false;

	GEngine->AddOnScreenDebugMessage(-1, 3.f, FColor::Green, TEXT("División controlada"));
}