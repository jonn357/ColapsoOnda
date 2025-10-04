// Copyright Epic Games, Inc. All Rights Reserved.


#include "ColapsoOndaGameModeBase.h"
#include "ColapsoOndaPawn.h"
#include "ColapsoOndaPlayerController.h"



AColapsoOndaGameModeBase::AColapsoOndaGameModeBase()
{
	//DefaultPawnClass = AColapsoOndaPawn::StaticClass(); 

	//static ConstructorHelpers::FClassFinder<APawn> PlayerPawnBPClass(TEXT("/Game/StaticMesh/VolvoC303/BP_Vehicle"));
	static ConstructorHelpers::FClassFinder<APawn> PlayerPawnBPClass(TEXT("/Game/ThirdPerson/Blueprints/BP_ThirdPersonCharacter"));
	// "/Game/Vehicle/BP_Vehicle.BP_Vehicle"
	//"/Game/ThirdPerson/Blueprints/BP_ThirdPersonCharacter"
	//Blueprint'/Game/StaticMesh/VolvoC303/BP_Vehicle.BP_Vehicle'
	if (PlayerPawnBPClass.Class != NULL)
	{
		DefaultPawnClass = PlayerPawnBPClass.Class;
	}

	PlayerControllerClass = AColapsoOndaPlayerController::StaticClass();

	//HUDClass = AColapsoOnda::StaticClass();
}
