// Fill out your copyright notice in the Description page of Project Settings.


#include "ColapsoOndaPlayerController.h"

AColapsoOndaPlayerController::AColapsoOndaPlayerController()
{
	bShowMouseCursor = true;
	bEnableClickEvents = true;
	//bEnableTouchEvents = true;
	//DefaultMouseCursor = EMouseCursor::Crosshairs; //punto de mira
}

void AColapsoOndaPlayerController::BeginPlay()
{
	Super::BeginPlay();
	//Linea para usar widget
	SetInputMode(FInputModeGameAndUI());
}