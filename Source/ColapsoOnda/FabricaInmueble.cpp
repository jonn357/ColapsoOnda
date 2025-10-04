// Fill out your copyright notice in the Description page of Project Settings.


#include "FabricaInmueble.h"
//#include "Inmueble.h"
//#include "Planta.h"
//#include "Habitacion.h"
//#include "Pilar.h"
//#include "Pieza.h"
//#include "Esquina.h"



AInmueble* AFabricaInmueble::CreateInmueble()
{
	AInmueble* NewInmueble = World->GetWorld()->SpawnActor<AInmueble>(FVector(0,0,0), FRotator(0,0,0));
	return NewInmueble;
}

UPlanta* AFabricaInmueble::CreatePlanta()
{
	UPlanta* NewPlanta = NewObject<UPlanta>(GetTransientPackage(), UPlanta::StaticClass());
	return NewPlanta;
}

UHabitacion* AFabricaInmueble::CreateHabitacion()
{
	UHabitacion* NewHabitacion = NewObject<UHabitacion>(GetTransientPackage(), UHabitacion::StaticClass());
	return NewHabitacion;
}

UPilar* AFabricaInmueble::CreatePilar()
{
	UPilar* NewPilar = NewObject<UPilar>(GetTransientPackage(), UPilar::StaticClass());
	return NewPilar;
}

APieza* AFabricaInmueble::CreatePieza()
{
	APieza* NewPieza = World->GetWorld()->SpawnActor<APieza>(FVector(0, 0, 30), FRotator(0, 0, 0));
	return NewPieza;
}

AEsquina* AFabricaInmueble::CreateEsquina()
{
	AEsquina* NewEsquina = World->GetWorld()->SpawnActor<AEsquina>(FVector(0, 0, 30), FRotator(0, 0, 0));
	return NewEsquina;
}

void AFabricaInmueble::RefWorld(UWorld* InWorld)
{
	World = InWorld;
}

ATerreno* AFabricaInmueble::CreateTerreno()
{
	ATerreno* NewTerreno = World->GetWorld()->SpawnActor<ATerreno>(FVector(0.f, 0.f, 10000.f), FRotator(0.f, 0.f, 0.f));
	return NewTerreno;
}

APiezaExagono* AFabricaInmueble::CreateExagono()
{
	APiezaExagono* NewExagono = World->GetWorld()->SpawnActor<APiezaExagono>(FVector(0.f, 0.f, -20.f), FRotator(0.f, 0.f, 0.f));
	return NewExagono;
}

ATriadaVial* AFabricaInmueble::CreateTriada()
{
	ATriadaVial* NewTriada = World->GetWorld()->SpawnActor<ATriadaVial>(FVector(0.f,0.f, 10000.f),FRotator(0.f,0.f,0.f));
	return NewTriada;
}

UPlataformaVial* AFabricaInmueble::CreatePlataformaVial()
{
	UPlataformaVial* NewPlataformaVial = NewObject<UPlataformaVial>(GetTransientPackage(), UPlataformaVial::StaticClass());
	return NewPlataformaVial;
}

USegmentoVial* AFabricaInmueble::CreateSegmentoVial()
{
	USegmentoVial* NewSegmentoVial = NewObject<USegmentoVial>(GetTransientPackage(),USegmentoVial::StaticClass());
	return NewSegmentoVial;
}

URoadLinkedList* AFabricaInmueble::CreateRoadLinkedList()
{
	URoadLinkedList* NewRoadLinkedList = NewObject<URoadLinkedList>(GetTransientPackage(), URoadLinkedList::StaticClass());
	return NewRoadLinkedList;
}

UNodeRoad* AFabricaInmueble::CreateNodeRoad()
{
	UNodeRoad* NewNodeRoad = NewObject<UNodeRoad>(GetTransientPackage(), UNodeRoad::StaticClass());
	return NewNodeRoad;
}

UPlataformaContinental* AFabricaInmueble::CreatePlataformaContinental()
{
	UPlataformaContinental* NewPlataformaContinental = NewObject<UPlataformaContinental>(GetTransientPackage(), UPlataformaContinental::StaticClass());
	return NewPlataformaContinental;
}

APiezaCubo* AFabricaInmueble::CreatePiezaCubo()
{
	APieza* NewPieza = World->GetWorld()->SpawnActor<APieza>(FVector(0, 0, 30), FRotator(0, 0, 0));
	return nullptr;
}
