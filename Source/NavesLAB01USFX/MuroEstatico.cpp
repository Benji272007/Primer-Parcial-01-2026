// Fill out your copyright notice in the Description page of Project Settings.


#include "MuroEstatico.h"

AMuroEstatico::AMuroEstatico()
{
	SetNombreMuro("Bloque");

	// Más grande (tipo muro sólido)
	MallaMuro->SetWorldScale3D(FVector(5.0f, 0.6f, 2.5f));
}

void AMuroEstatico::EjecutarAccionEspecial()
{
	GEngine->AddOnScreenDebugMessage(-1, 3.f, FColor::Blue, TEXT("Bloque: No se mueve"));
}