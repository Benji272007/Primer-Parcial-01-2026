// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "Muro.h"
#include "MuroEstatico.generated.h"

UCLASS()
class NAVESLAB01USFX_API AMuroEstatico : public AMuro
{
    GENERATED_BODY()
public:
    AMuroEstatico();
    virtual void EjecutarAccionEspecial() override; // Polimorfismo
};
