// Fill out your copyright notice in the Description page of Project Settings.

#pragma once
#include "CoreMinimal.h"
#include "Enemigo.h"
#include "EnemigoEspecial.generated.h"

UCLASS()
class NAVESLAB01USFX_API AEnemigoEspecial : public AEnemigo
{
	GENERATED_BODY()

public:
	AEnemigoEspecial();

	// Método virtual para polimorfismo
	virtual void Mover(float DeltaTime) override;
};
