// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Muro.generated.h"

UCLASS()
class NAVESLAB01USFX_API AMuro : public AActor
{
    GENERATED_BODY()

public:
    AMuro();

    virtual void Tick(float DeltaTime) override;

    // POLIMORFISMO
    virtual void EjecutarAccionEspecial();

    // ENCAPSULACIÓN
    FString GetNombreMuro() const { return NombreMuro; }

protected:
    virtual void BeginPlay() override;

protected:
    UPROPERTY(VisibleAnywhere)
    UStaticMeshComponent* MallaMuro;

private:
    // 🔒 Encapsulado
    FString NombreMuro;

protected:
    void SetNombreMuro(FString NuevoNombre) { NombreMuro = NuevoNombre; }
};