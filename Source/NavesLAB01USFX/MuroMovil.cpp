// Fill out your copyright notice in the Description page of Project Settings.


#include "MuroMovil.h"

AMuroMovil::AMuroMovil()
{
	PrimaryActorTick.bCanEverTick = true;

	SetNombreMuro("Muro Movil");

	// Forma de muro
	MallaMuro->SetWorldScale3D(FVector(4.0f, 0.5f, 2.0f));
}

void AMuroMovil::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	FVector Pos = GetActorLocation();
	Pos.Y += Velocidad * DeltaTime * Direccion;

	if (Pos.Y >= LimiteY || Pos.Y <= -LimiteY)
	{
		Direccion *= -1;
	}

	SetActorLocation(Pos);
}


void AMuroMovil::EjecutarAccionEspecial()
{
	GEngine->AddOnScreenDebugMessage(-1, 3.f, FColor::Yellow, TEXT("Muro Movil patrullando"));
}