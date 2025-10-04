// Fill out your copyright notice in the Description page of Project Settings.


#include "Grid.h"
#include "FuncionOnda.h"


// Sets default values
AGrid::AGrid()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	//PrimaryActorTick.bCanEverTick = true;
	Root = CreateDefaultSubobject<USceneComponent>(TEXT("Dummy0"));
	//Root->AddRelativeLocation(FVector(500,500,0));

}

// Called when the game starts or when spawned
void AGrid::BeginPlay()
{
	Super::BeginPlay();

	World = GetWorld();

	AFabricaInmueble* NewFabrica = GetWorld()->SpawnActor<AFabricaInmueble>(FVector(0,0,50),FRotator(0,0,0));
	Fabrica = NewFabrica;
	if (Fabrica != nullptr)
	{
		Fabrica->RefWorld(World);
	}

	UFuncionOnda* NewFuncionOnda = NewObject<UFuncionOnda>(GetTransientPackage(), UFuncionOnda::StaticClass());
	if (NewFuncionOnda != nullptr)
	{
		NewFuncionOnda->ColapsarFuncionOnda(World, Fabrica, Root);
		//NewFuncionOnda->ColapsarFuncionOnda(World, this, Fabrica);
	}
}
//
//// Called every frame
//void AGrid::Tick(float DeltaTime)
//{
//	Super::Tick(DeltaTime);
//
//}

