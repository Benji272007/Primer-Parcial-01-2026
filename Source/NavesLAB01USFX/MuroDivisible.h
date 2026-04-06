// Fill out your copyright notice in the Description page of Project Settings.

#pragma once
#include "CoreMinimal.h"
#include "Muro.h"
#include "MuroDivisible.generated.h"

UCLASS()
class NAVESLAB01USFX_API AMuroDivisible : public AMuro
{
	GENERATED_BODY()

public:
	AMuroDivisible();

	virtual void BeginPlay() override;
	virtual void EjecutarAccionEspecial() override;

private:
	bool bPuedeDividirse; // 🔥 clave
};