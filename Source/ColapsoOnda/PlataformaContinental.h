// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "PlataformaContinental.generated.h"

/**
 * 
 */
UCLASS()
class COLAPSOONDA_API UPlataformaContinental : public UObject
{
	GENERATED_BODY()

	UPlataformaContinental();
	int32 TamanioLocalidadesX;
	int32 TamanioLocalidadesY;
	int32 NumeroLocalidades = 0;
	
	int32 Perimetro = 0;
	//FVector Frontera;
	
	//
	struct Coordenada
	{
		int32 X=0;
		int32 Y=0;
		int32 Z=0;
	};
	struct Frontera
	{
		Coordenada CoordenadaInicial;
		Coordenada CoordenadaFinal;
	};
	
		
	//};
	TArray<Frontera> FronterasContinental;

	//TArray<Coordenada> Coordenadas;
	//TArray<FronteraPlataformaContinental> FronterasPlataformaContinental;
	int32 NumeroPuntos; //numero aleatorio entre 3 a 8 sin el 7, pero por el mnomento solo se parametriza en 4 puntos//FronterasContinental.tamaño * 2
    //establecer un nuevo tamaño de plataforma continental
	//nuevo tamaño de plataforma continental
	void SetNewContinentalShelfSize(int32 InX, int32 InY);

	void DividirContinenteEnLocalidades();

public:
	TArray<class ULocalidad*> Localidades;

	TArray<Frontera> GetFronterasContinental();

	struct CoordenadaLocalidad
	{
		int32 CoordenadaInicialX; //= FronterasContinental[0].CoordenadaInicial.X; //0
		int32 CoordenadaInicialY; //= FronterasContinental[0].CoordenadaInicial.Y;  //0
		int32 CoordenadaFinalX; //FronterasContinental[0].CoordenadaFinal.X / 2; //a = x/2
		int32 CoordenadaFinalY;
	};

	struct FronterasLocalidad
	{
		TArray<CoordenadaLocalidad> Fronteras;
	};

	TArray<FronterasLocalidad> FronterasLocalidades;
};
