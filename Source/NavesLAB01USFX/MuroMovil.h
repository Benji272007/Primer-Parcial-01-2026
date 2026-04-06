// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "Muro.h"
#include "MuroMovil.generated.h"

UCLASS()
class NAVESLAB01USFX_API AMuroMovil : public AMuro
{
    GENERATED_BODY()
public:
    AMuroMovil();
    virtual void Tick(float DeltaTime) override;
    virtual void EjecutarAccionEspecial() override;

private:
    // Encapsulación de variables de movimiento
    float Velocidad = 250.0f;
    int32 Direccion = 1;
    float LimiteY = 400.0f;
};
