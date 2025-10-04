// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/PlayerController.h"
#include "ColapsoOndaPlayerController.generated.h"

/**
 * 
 */
UCLASS()
class COLAPSOONDA_API AColapsoOndaPlayerController : public APlayerController
{
	GENERATED_BODY()

		AColapsoOndaPlayerController();

protected:

	virtual void BeginPlay() override;
	
};
