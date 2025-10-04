// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "Cuadra.generated.h"

/**
 * 
 */
UCLASS()
class COLAPSOONDA_API UCuadra : public UObject
{
	GENERATED_BODY()
	UCuadra();

	

	int32 TamanioCuadraX;
	int32 TamanioCuadraY;
	int32 NumeroCuadra=4;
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
	//TArray<class AInmueble*> Inmuebles;
	class AInmueble* Inmueble = nullptr;
	class ATerreno* Terreno= nullptr;
	
	int32 Perimetro;
	int32 NumeroPuntos;
	
public:
	TArray<Frontera> FronterasCuadras;
	void SetTamanioCuadra(int32 InTamanioCuadraX, int32 InTamanioCuadraY);
	void SetCoordenadasCuadra(class UBarrio* InBarrio, int32 InNumeroCuadra);
};
