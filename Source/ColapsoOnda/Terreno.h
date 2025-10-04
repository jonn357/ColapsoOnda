// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
//#include "PiezaCubo.h"
#include "Terreno.generated.h"

UCLASS()
class COLAPSOONDA_API ATerreno : public AActor
{
	GENERATED_BODY()
	
	UPROPERTY()
		class USceneComponent* Root;
public:
	int32 Largo;
	int32 Ancho;
	int32 Alto;
	//tipoTerreno
	//matris 2D piezas para el suelo
	//TArray<APieza*> PiezasLandscape;
	TArray<class APiezaCubo*> PiezasPendienteVecinos;
	class APiezaCubo* vector2D[100][100];
	class APiezaCubo* pieza1;
	
	
	
	// Sets default values for this actor's properties
	ATerreno();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

};
