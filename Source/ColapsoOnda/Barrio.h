// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "Barrio.generated.h"

/**
 * 
 */
UCLASS()
class COLAPSOONDA_API UBarrio : public UObject
{
	GENERATED_BODY()

	UBarrio();
	int32 TamanioBarrioX;
	int32 TamanioBarrioY;
	int32 NumeroBarrios=4;

	
	int32 TamanioCuadraX;
	int32 TamanioCuadraY;
	int32 NumeroCuadras=4;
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
	TArray<Frontera> FronterasBarrios;
	int32 Perimetro;
	int32 NumeroPuntos;

public:
	TArray<class UCuadra*> Cuadras;
	struct CoordenadasCuadra
	{
		int32 CoordenadaInicialX; //= FronterasContinental[0].CoordenadaInicial.X; //0
		int32 CoordenadaInicialY; //= FronterasContinental[0].CoordenadaInicial.Y;  //0
		int32 CoordenadaFinalX; //FronterasContinental[0].CoordenadaFinal.X / 2; //a = x/2
		int32 CoordenadaFinalY;
	};

	struct FronterasCuadra
	{
		TArray<CoordenadasCuadra> Fronteras;
	};

	TArray<FronterasCuadra> FronterasCuadras;
public:
	void SetTamanioBarrio(int32 InTamanioBarrioX, int32 InTamanioBarrioY);
	void SetCoordenadasBarrio(class ULocalidad* InLocalidad, int32 InNumeroBarrio);
};
