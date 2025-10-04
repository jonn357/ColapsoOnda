// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "Inmueble.h"
#include "Planta.h"
#include "Habitacion.h"
#include "Pilar.h"
#include "Pieza.h"
#include "Esquina.h"
#include "Terreno.h"
#include "PiezaExagono.h"
#include "TriadaVial.h"
#include "PlataformaVial.h"
#include "SegmentoVial.h"
#include "RoadLinkedList.h"
#include "NodeRoad.h"
#include "PiezaCubo.h"
#include "PlataformaContinental.h"
#include "Fabrica.generated.h"


/**
 * 
 */
UINTERFACE(MinimalAPI, Blueprintable)
class  UFabrica : public UInterface
{
	GENERATED_BODY()

public:
	
	
};

class IFabrica
{
	GENERATED_BODY()

public:

	virtual AInmueble* CreateInmueble() = 0;
	virtual UPlanta* CreatePlanta() = 0;
	virtual UHabitacion* CreateHabitacion() = 0;
	virtual UPilar* CreatePilar() = 0;
	virtual APieza* CreatePieza() = 0;
	virtual APiezaCubo* CreatePiezaCubo() = 0;
	virtual AEsquina* CreateEsquina() = 0;
	virtual ATerreno* CreateTerreno() = 0;
	virtual APiezaExagono* CreateExagono() = 0;
	virtual ATriadaVial* CreateTriada() = 0;
	virtual UPlataformaVial* CreatePlataformaVial() = 0;
	virtual USegmentoVial* CreateSegmentoVial() = 0;
	virtual URoadLinkedList* CreateRoadLinkedList() = 0;
	virtual UNodeRoad* CreateNodeRoad() = 0;
	virtual UPlataformaContinental* CreatePlataformaContinental() = 0;
};
