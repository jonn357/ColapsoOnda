// Fill out your copyright notice in the Description page of Project Settings.


#include "Inmueble.h"


// Sets default values
AInmueble::AInmueble()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	//PrimaryActorTick.bCanEverTick = true;
	
}

// Called when the game starts or when spawned
void AInmueble::BeginPlay()
{
	//Super::BeginPlay();
	//UPlanta* NewPlanta = NewObject<UPlanta>(GetTransientPackage(), UPlanta::StaticClass());
	//Plantas.Emplace(NewPlanta);
}

// Called every frame
void AInmueble::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

void AInmueble::AddPlanta(UPlanta* InPlanta)
{
	Plantas.Emplace(InPlanta);
}