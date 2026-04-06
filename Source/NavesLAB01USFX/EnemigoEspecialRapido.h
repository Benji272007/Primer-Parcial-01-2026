// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "EnemigoEspecial.h"
#include "EnemigoEspecialRapido.generated.h"

UCLASS()
class NAVESLAB01USFX_API AEnemigoEspecialRapido : public AEnemigoEspecial
{
	GENERATED_BODY()

public:
	AEnemigoEspecialRapido();

	virtual void Mover(float DeltaTime) override;

private:
	float DireccionX = 1.0f; // 🔥 dirección (ida y vuelta)
};