// Fill out your copyright notice in the Description page of Project Settings.

#pragma once
#include "CoreMinimal.h"
#include "Muro.h"
#include "MuroDesaparece.generated.h"

UCLASS()
class NAVESLAB01USFX_API AMuroDesaparece : public AMuro
{
	GENERATED_BODY()

public:
	AMuroDesaparece();

	virtual void Tick(float DeltaTime) override;
	virtual void BeginPlay() override;

private:
	float TiempoAcumulado;
	float Intervalo = 2.0f;
	bool bVisible;
};