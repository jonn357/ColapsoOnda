// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
//#include "Grid.h"
#include "PiezaCubo.h"
#include "FabricaInmueble.h"
#include "FuncionOnda.generated.h"

/**
 * 
 */
UCLASS()
class COLAPSOONDA_API UFuncionOnda : public UObject
{
	GENERATED_BODY()

	

	UPROPERTY()
		UWorld* World = nullptr;
	UPROPERTY()
		class AFabricaInmueble* Fabrica;

	//UPROPERTY()
		//class AGrid* RefGrid = nullptr;

	UPROPERTY()
		FVector Location = FVector(0, 0, 100);

	int32 Direccion = 0;
	int32 Contar = 200;
	int32 ContadorTriadaCurba = 100;
	int32 RotacionCalzada = 0;
	int32 RandD=2;
	int32 Contador();
	TArray<FString> DireccionVia;
	TArray<TArray<int32>> PosibleDirecion = { {1,2,0},{2,0,1},{0,1,2} };
	void NuevaDireccion();
	UPROPERTY()
		TArray<APiezaCubo*> Piezas;
	UPROPERTY()
		TArray<AInmueble*> Inmuebles;
	UPROPERTY()
		TArray<ATerreno*> Terrenos;

	UPROPERTY()
		TArray<UPlataformaContinental*> PlataformasContinental;

	UPROPERTY()
		class USceneComponent* Root;
		
	//UPROPERTY()
		TMap<APiezaCubo*, TArray<UArrowComponent*>> PiezasPendientes; //Listado de Figuras con caras adyacentes a espacios disponibles

	bool bInicio = false;

	int32 RandX = 0;
	int32 RandY = 0;
	UPROPERTY()
		TArray<class ATriadaVial*> SegmentoVial;
	//UPROPERTY()
	//    TArray<SegmentoVial> PlataformaVial;
	//UPROPERTY()
	//	TArray<PlataformaVial> PlataformasViales;

	
public:
	UFuncionOnda();

	void FactoryPiezasPared(FVector InLocation, FString NombrePadre);

	void FactoryPiezasLandscape();

	void FactoryPiezasInmueble();

	void ColapsarFuncionOnda(UWorld* RefWorld, AFabricaInmueble* InFabrica, class USceneComponent* InRoot);
	//void ColapsarFuncionOnda(UWorld* RefWorld, AGrid* InRefOwningGrid, AFabricaInmueble* Fabrica);

	void GenerarPared(UHabitacion* InHabitacion);

	void GenerarInmueble();
	void MoverPiezas();
	void GenerarViaVehicular();
	//void GenerarViaVehicular(class APieza* InPieza);

	void GenerarPlataformaContinental();

	UPROPERTY(EditAnywhere, Category = "Spawning")
		TSubclassOf<APiezaExagono> ActorToSpawn = APiezaExagono::StaticClass();
};

