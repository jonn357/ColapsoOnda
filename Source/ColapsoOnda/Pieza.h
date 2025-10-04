// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
//#include "Grid.h"
#include "Components/ArrowComponent.h"
#include "Pieza.generated.h"



UCLASS()
class COLAPSOONDA_API APieza : public AActor
{
	GENERATED_BODY()
	
protected:
	UPROPERTY()
		class USceneComponent* Root = nullptr;
	UPROPERTY()
		class UStaticMeshComponent* Mesh = nullptr;
	UPROPERTY()
		TMap<FString, UArrowComponent*> ArrowMap;
	
		

public:
	APieza();

	UFUNCTION()
		virtual	void SetMaterial(int32 InTipoMaterialCentro, int32 InTipoMaterialIzquierdo, int32 InTipoMaterialDerecho);
	UFUNCTION()
		virtual void SetMaterialTerreno(int32 InTipoMaterial);
	UFUNCTION()
		virtual bool LanzarLineTrace(FVector ForwardVector, float InDistancia);
	UFUNCTION()
		virtual USceneComponent* GetRoot();
	UFUNCTION()
		virtual TMap<FString, UArrowComponent*> GetArrowMap();
		

	UPROPERTY(VisibleAnywhere, Category = "Arrospieza")
		TArray<UArrowComponent*> Arrows;
	
	UPROPERTY()   //0 es Grass, 1 es Ground, 2 es Water, 3 es Madera
		TArray<UMaterialInstance*> Materiales;
};
