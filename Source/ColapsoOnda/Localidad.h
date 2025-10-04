// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "Localidad.generated.h"

/**
 * 
 */
UCLASS()
class COLAPSOONDA_API ULocalidad : public UObject
{
	GENERATED_BODY()
	
	ULocalidad();
	int32 TamanioLocalidadesX;
	int32 TamanioLocalidadesY;

	
	int32 NumeroBarrios = 4;
	int32 TamanioBarrioX;
	int32 TamanioBarrioY;
	//
	struct Coordenada
	{
		int32 X;
		int32 Y;
		int32 Z;
	};
	struct Frontera
	{
		Coordenada CoordenadaInicial;
		Coordenada CoordenadaFinal;
	};
	TArray<Frontera> FronterasLocalidades;
	int32 Perimetro;
	int32 NumeroPuntos;

public:
	TArray<class UBarrio*> Barrios;
	struct CoordenadasBarrio
	{
		int32 CoordenadaInicialX = 0; //= FronterasContinental[0].CoordenadaInicial.X; //0
		int32 CoordenadaInicialY = 0; //= FronterasContinental[0].CoordenadaInicial.Y;  //0
		int32 CoordenadaFinalX = 0; //FronterasContinental[0].CoordenadaFinal.X / 2; //a = x/2
		int32 CoordenadaFinalY = 0;
	};

	struct FronterasBarrio
	{
		TArray<CoordenadasBarrio> Fronteras;
	};

	TArray<FronterasBarrio> FronterasBarrios;

public:
	void SetTamanioLocalidad(int32 InTamanioLocalidadesX, int32 InTamanioLocalidadesY);
	void SetCoordenadasLocalidad(class UPlataformaContinental* InPlataformaContinental, int32 InNumeroLocalidad);
};
