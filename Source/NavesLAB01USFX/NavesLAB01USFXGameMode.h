// Copyright Epic Games, Inc. All Rights Reserved.


#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "NavesLAB01USFXGameMode.generated.h"

class AEnemigo;
class APawn;
class AMuro; // 🔥 agregado

UCLASS(MinimalAPI)
class ANavesLAB01USFXGameMode : public AGameModeBase
{
	GENERATED_BODY()

public:
	ANavesLAB01USFXGameMode();

public:
	virtual void BeginPlay() override;
	virtual void Tick(float DeltaTime) override;

public:

	TArray<AEnemigo*> AEnemigos;

	// 🔥 ARRAY DE MUROS (agregado)
	TArray<AMuro*> Muros;

	FTimerHandle TimerFormacion;

	void FormarNavesFrentePawn();

	APawn* PlayerPawn;

	float IntervaloFormacion = 5.0f;

	float EspaciadoVertical = 100.0f;
};