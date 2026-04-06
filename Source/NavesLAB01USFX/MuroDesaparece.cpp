// Fill out your copyright notice in the Description page of Project Settings.


#include "MuroDesaparece.h"

AMuroDesaparece::AMuroDesaparece()
{
	PrimaryActorTick.bCanEverTick = true;

	TiempoAcumulado = 0.0f;
	bVisible = true;

	// Forma de muro
	MallaMuro->SetWorldScale3D(FVector(4.0f, 0.5f, 2.0f));
}

void AMuroDesaparece::BeginPlay()
{
	Super::BeginPlay();

	// 🔥 Asegura que empiece visible
	bVisible = true;
	SetActorHiddenInGame(false);
}

void AMuroDesaparece::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	TiempoAcumulado += DeltaTime;

	if (TiempoAcumulado >= Intervalo)
	{
		bVisible = !bVisible;

		// 🔥 Mostrar / ocultar
		SetActorHiddenInGame(!bVisible);

		// Reiniciar tiempo
		TiempoAcumulado = 0.0f;
	}
}