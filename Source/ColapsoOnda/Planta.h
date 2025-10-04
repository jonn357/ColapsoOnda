// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "Habitacion.h"
#include "Planta.generated.h"

/**
 * 
 */
UCLASS()
class COLAPSOONDA_API UPlanta : public UObject
{
	GENERATED_BODY()

private:

	

public:
	
	//UPlanta();
	TArray<UHabitacion*> Habitaciones; //agregacion?? patron composite??
	void AddHabitacion(UHabitacion* InHabitacion);
	//void LongitudPilaresHabitaciones();
};
