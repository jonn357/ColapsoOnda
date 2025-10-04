// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "Pilar.h"
#include "Habitacion.generated.h"

/**
 * 
 */
UCLASS()
class COLAPSOONDA_API UHabitacion : public UObject
{
	GENERATED_BODY()

private:

	int32 LongitudPilares= 0;

	int32 Contador = 4;  //numero pilares
	int32 Contar();

	struct CoordenadasPilares
	{
		int32 X = 0;
		int32 Y = 0;
		int32 Z = 0;
	};

	//UPROPERTY()
	TArray<CoordenadasPilares> Coordenadas;

	int32 TamanioCube = 0;

public:

	UHabitacion();
	void LongitudAleatoriaPilares();
	void SetTamanioXYHabitacion(int32 InX, int32 InY);
	TArray<UPilar*> Pilares; //agregacion?? patron composite??

	void AddPilar(UPilar* InPilar);

	int32 GetTamanioCube();


};
