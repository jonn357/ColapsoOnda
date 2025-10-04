// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Planta.h"
#include "Inmueble.generated.h"

UCLASS()
class COLAPSOONDA_API AInmueble : public AActor
{
	GENERATED_BODY()



private:

	

public:	
	// Sets default values for this actor's properties
	AInmueble();

	TArray<UPlanta*> Plantas; //agregacion?? patron composite??
	TArray<AEsquina*> Esquinas;

	void AddPlanta(UPlanta* InPlanta);
protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;



};
