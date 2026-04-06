// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "EnemigoEspecial.h"
#include "EnemigoEspecialSigiloso.generated.h"

UCLASS()
class NAVESLAB01USFX_API AEnemigoEspecialSigiloso : public AEnemigoEspecial
{
	GENERATED_BODY()

public:
	AEnemigoEspecialSigiloso();

	virtual void Mover(float DeltaTime) override;

private:
	float DireccionX = 1.0f; // 🔥 dirección (ida y vuelta)
};