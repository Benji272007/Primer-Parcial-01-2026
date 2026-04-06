// Copyright Epic Games, Inc. All Rights Reserved.

#include "NavesLAB01USFXGameMode.h"
#include "NavesLAB01USFXPawn.h"

// Enemigos
#include "Enemigo.h"
#include "EnemigoEspecialRapido.h"
#include "EnemigoEspecialSigiloso.h"

// Muros
#include "Muro.h"
#include "MuroEstatico.h"
#include "MuroMovil.h"
#include "MuroDesaparece.h"
#include "MuroDivisible.h"

#include "UObject/ConstructorHelpers.h"
#include "Kismet/GameplayStatics.h"

ANavesLAB01USFXGameMode::ANavesLAB01USFXGameMode()
{
	DefaultPawnClass = ANavesLAB01USFXPawn::StaticClass();
}

void ANavesLAB01USFXGameMode::BeginPlay()
{
	Super::BeginPlay();

	UWorld* World = GetWorld();
	if (!World) return;

	// =========================
	// ENEMIGOS (POCOS Y CONTROLADOS)
	// =========================
	for (int32 i = 0; i < 2; i++)
	{
		FVector Pos(-600 + (i * 300), 200, 150);

		if (i % 2 == 0)
		{
			AEnemigoEspecialRapido* E = World->SpawnActor<AEnemigoEspecialRapido>(
				AEnemigoEspecialRapido::StaticClass(),
				Pos,
				FRotator::ZeroRotator
			);

			if (E)
			{
				E->bMovimientoAutonomo = true;
				AEnemigos.Add(E);
			}
		}
		else
		{
			AEnemigoEspecialSigiloso* E = World->SpawnActor<AEnemigoEspecialSigiloso>(
				AEnemigoEspecialSigiloso::StaticClass(),
				Pos,
				FRotator::ZeroRotator
			);

			if (E)
			{
				E->bMovimientoAutonomo = true;
				AEnemigos.Add(E);
			}
		}
	}

	// =========================
	// 🔹 MUROS (LABERINTO)
	// =========================

	// 🔸 Muro estático
	AMuroEstatico* M1 = World->SpawnActor<AMuroEstatico>(
		AMuroEstatico::StaticClass(),
		FVector(-400, -300, 100),
		FRotator::ZeroRotator
	);
	if (M1) Muros.Add(M1);

	// 🔸 Muro móvil
	AMuroMovil* M2 = World->SpawnActor<AMuroMovil>(
		AMuroMovil::StaticClass(),
		FVector(0, 0, 100),
		FRotator::ZeroRotator
	);
	if (M2) Muros.Add(M2);

	// 🔸 Muro que desaparece
	AMuroDesaparece* M3 = World->SpawnActor<AMuroDesaparece>(
		AMuroDesaparece::StaticClass(),
		FVector(400, 300, 100),
		FRotator::ZeroRotator
	);
	if (M3) Muros.Add(M3);

	// 🔸 Muro divisible
	AMuroDivisible* M4 = World->SpawnActor<AMuroDivisible>(
		AMuroDivisible::StaticClass(),
		FVector(800, -200, 100),
		FRotator::ZeroRotator
	);
	if (M4) Muros.Add(M4);

	// =========================
	// PLAYER
	// =========================
	PlayerPawn = UGameplayStatics::GetPlayerPawn(this, 0);

	// Timer formación enemigos
	GetWorldTimerManager().SetTimer(
		TimerFormacion,
		this,
		&ANavesLAB01USFXGameMode::FormarNavesFrentePawn,
		IntervaloFormacion,
		true
	);
}

void ANavesLAB01USFXGameMode::Tick(float DeltaTime)
{
}

void ANavesLAB01USFXGameMode::FormarNavesFrentePawn()
{
	if (!PlayerPawn || AEnemigos.Num() == 0) return;

	FVector PosPawn = PlayerPawn->GetActorLocation();
	FRotator RotPawn = PlayerPawn->GetActorRotation();

	FVector Frente = RotPawn.Vector();
	FVector Base = PosPawn + (Frente * -500);

	for (int32 i = 0; i < AEnemigos.Num(); i++)
	{
		if (AEnemigo* Nave = AEnemigos[i])
		{
			FVector Pos(Base.X, Base.Y + (i * EspaciadoVertical), Base.Z);

			Nave->PosicionDestinoGameMode = Pos;
			Nave->SetActorRotation(FRotator(0, 0, RotPawn.Pitch));
			Nave->bMovimientoAutonomo = false;
		}
	}
}
