// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Fabrica.h"
#include "FabricaInmueble.generated.h"

UCLASS(Blueprintable)
class COLAPSOONDA_API AFabricaInmueble : public AActor, public IFabrica
{
	GENERATED_BODY()
	
public:	
	UPROPERTY()
		UWorld* World;
	virtual AInmueble* CreateInmueble() override;
	virtual UPlanta* CreatePlanta() override;
	virtual UHabitacion* CreateHabitacion() override;
	virtual UPilar* CreatePilar() override;
	virtual APieza* CreatePieza() override;
	virtual AEsquina* CreateEsquina() override;
	virtual ATerreno* CreateTerreno() override;
	virtual UPlataformaVial* CreatePlataformaVial() override;
	virtual USegmentoVial* CreateSegmentoVial() override;
	virtual URoadLinkedList* CreateRoadLinkedList() override;
	virtual UNodeRoad* CreateNodeRoad() override;
	virtual APiezaExagono* CreateExagono() override;
	virtual ATriadaVial* CreateTriada() override;
	virtual UPlataformaContinental* CreatePlataformaContinental() override;
	virtual APiezaCubo* CreatePiezaCubo() override;

	UFUNCTION()
		void RefWorld(UWorld* InWorld);
};
