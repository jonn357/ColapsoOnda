// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Components/ArrowComponent.h"
#include "Pieza.h"
#include "PiezaExagono.generated.h"

UCLASS()
class COLAPSOONDA_API APiezaExagono : public APieza
{
	GENERATED_BODY()
	

protected:
	//TMap<FString, UArrowComponent*> ArrowMap;
	//UPROPERTY()
		//class UStaticMeshComponent* Mesh = nullptr;
public:
	APiezaExagono();
	//UPROPERTY()
		//class USceneComponent* Root = nullptr;

	// Sets default values for this actor's properties
	

	UPROPERTY(VisibleAnywhere, Category = "ArrosPiezaexagono")
		class UArrowComponent* ArrowFrontal = nullptr;//black, FRENTE
	UPROPERTY(VisibleAnywhere, Category = "ArrosPiezaexagono")
		class UArrowComponent* ArrowFrontalDerecho = nullptr;//red FRENTE DERECHA
	UPROPERTY(VisibleAnywhere, Category = "ArrosPiezaexagono")
		class UArrowComponent* ArrowAtrasDerecho = nullptr;//yellow  ATRAS derecha 
	UPROPERTY()
		class UArrowComponent* ArrowAtras = nullptr;//green ATRAS
	UPROPERTY(VisibleAnywhere, Category = "ArrosPiezaexagono")
		class UArrowComponent* ArrowAtrasIzquierdo = nullptr;//blue ATRAS IZQUIERDA
	UPROPERTY(VisibleAnywhere, Category = "ArrosPiezaexagono")
		class UArrowComponent* ArrowFrontalIzquierdo = nullptr;//black FRENTE IZQUIERDA
	UPROPERTY(VisibleAnywhere, Category = "ArrosPiezaexagono")
		class UArrowComponent* ArrowTop = nullptr;
	UPROPERTY(VisibleAnywhere, Category = "ArrosPiezaexagono")
		class UArrowComponent* ArrowDown = nullptr;

	
		TArray<UArrowComponent*> Arrows;
	//UPROPERTY()
		
	
		TArray<UMaterialInstance*> Materiales;
	UPROPERTY()
		class UMaterial* BaseMaterial = nullptr;
	UPROPERTY()
		class UMaterialInstance* GroundMaterial = nullptr;
	UPROPERTY()
		class UMaterialInstance* MaderaMaterial = nullptr;
	UPROPERTY()
		class UMaterialInstance* GrassMaterial = nullptr;
	UPROPERTY()
		class UMaterialInstance* WaterMaterial = nullptr;
	
		virtual bool LanzarLineTrace(FVector InForwardVector, float InDistancia) override;
	
		FORCEINLINE class USceneComponent* GetDummyRoot() const { return Root; }
	
	FORCEINLINE class UStaticMeshComponent* GetPiezaMesh() const { return Mesh; }

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	// Called every frame

	virtual void Tick(float DeltaTime) override;

	virtual TMap<FString, UArrowComponent*> GetArrowMap() override;
	virtual	void SetMaterial(int32 InTipoMaterialCentro, int32 InTipoMaterialIzquierdo, int32 InTipoMaterialDerecho) override;//cambia la malla del Actor
};
