// Fill out your copyright notice in the Description page of Project Settings.


#include "Terreno.h"

// Sets default values
ATerreno::ATerreno()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;
	
	

}

// Called when the game starts or when spawned
void ATerreno::BeginPlay()
{
	Super::BeginPlay();
	//vector2D[0][0] = 1;
	//Grid2D[0][0] = pieza1;
}

// Called every frame
void ATerreno::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

