// Copyright Epic Games, Inc. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "ColapsoOndaGameModeBase.generated.h"

/**
 * 
 */

DECLARE_DELEGATE(FDelegadoFuncion)

UCLASS()
class COLAPSOONDA_API AColapsoOndaGameModeBase : public AGameModeBase
{
	GENERATED_BODY()
		AColapsoOndaGameModeBase();

	FDelegadoFuncion DelegadoStandar;
};
