// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Pieza.h"
#include "PiezaCubo.generated.h"

/**
 * 
 */
UCLASS()
class COLAPSOONDA_API APiezaCubo : public APieza
{
	GENERATED_BODY()
	

protected:
	//TMap<FString, UArrowComponent*> ArrowMap;

public:
	APiezaCubo();
	//USTRUCT()
	struct Coordenada
	{
		//GENERATED_BODY()
			//UPROPERTY()
		int32 X = 0;
		//UPROPERTY()
		int32 Y = 0;
		//UPROPERTY()
		int32 Z = 0;
	};

	// Sets default values for this actor's properties
	
	virtual void ImprimirMensaje();
public:
	virtual TMap<FString, UArrowComponent*> GetArrowMap() override;

public:
	UPROPERTY(VisibleAnywhere, Category = "Arrospieza")
		class UArrowComponent* ArrowAdelante = nullptr; //Arrow hacia adelabte
	UPROPERTY(VisibleAnywhere, Category = "Arrosieza")
		class UArrowComponent* ArrowAtras = nullptr; //Arrow hacia
	UPROPERTY(VisibleAnywhere, Category = "Arrospieza")
		class UArrowComponent* ArrowIzquierda = nullptr; //Arrow hacia
	UPROPERTY(VisibleAnywhere, Category = "Arrospieza")
		class UArrowComponent* ArrowDerecha = nullptr; //Arrow hacia
	UPROPERTY(VisibleAnywhere, Category = "ArrosPieza")
		class UArrowComponent* ArrowArriba = nullptr; //Arrow hacia
	UPROPERTY(VisibleAnywhere, Category = "Arrospieza")
		class UArrowComponent* ArrowAbajo = nullptr; //Arrow hacia
	//UPROPERTY(VisibleAnywhere, Category = "Arrospieza")
		TArray<UArrowComponent*> Arrows;
	//UPROPERTY()
		
	//UPROPERTY()   //0 es Grass, 1 es Ground, 2 es Water, 3 es Madera
		TArray<UMaterialInstance*> Materiales;
	//UPROPERTY()
		TMap<FString, Coordenada> DesplazarCoordenadasMap;
	
		

	//UPROPERTY()
		//UArrowComponent* GetArrowComponents();

	//UFUNCTION()
	//void PiezaClicked(UPrimitiveComponent* ClickedComp, FKey ButtonClicked);
	UFUNCTION()
		void SetNombrePadre(FString NombrePadre);

	
		
	UFUNCTION()
	FVector DesplazarCoordenadas(FString ArrowName);

	UFUNCTION()
	FString GetNombrePadre();
	UFUNCTION()
	void SetPosicionArrowDisponible(FString InNombreArrow);
	UFUNCTION()
	bool GetPosicionArrowDisponible();
	UFUNCTION()
	void SetPisicionArrowAtrasDisponible();
	UFUNCTION()
	bool GetPisicionArrowAtrasDisponible();
	UFUNCTION()
	void SetPisicionArrowIzquierdaDisponible();
	UFUNCTION()
	bool GetPisicionArrowIzquierdaDisponible();
	UFUNCTION()
	void SetPisicionArrowDerechaDisponible();
	UFUNCTION()
	bool GetPisicionArrowDerechaDisponible();
	UFUNCTION()
	void SetPisicionArrowArribaDisponible();
	UFUNCTION()
	bool GetPisicionArrowArribaDisponible();
	UFUNCTION()
	void SetPisicionArrowAbajoDisponible();
	UFUNCTION()
	bool GetPisicionArrowAbajoDisponible();
	
	
	UPROPERTY()
	class UMaterial* BaseMaterial;
	UPROPERTY()
	class UMaterialInstance* GroundMaterial = nullptr;
	UPROPERTY()
	class UMaterialInstance* MaderaMaterial = nullptr;
	UPROPERTY()
	class UMaterialInstance* GrassMaterial = nullptr;
	UPROPERTY()
	class UMaterialInstance* WaterMaterial = nullptr;
	//UPROPERTY()
	//	AGrid* OwningGrid = nullptr;

	bool bArrowAdelante = true;
	bool bArrowAtras = true;
	bool bArrowIzquierda = true;
	bool bArrorDerecha = true;
	bool bArrowArriba = true;
	bool bArrowAbajo = true;

	FString NombrePadre = "";
	//returns dummyroot subobject
	FORCEINLINE class USceneComponent* GetDummyRoot() const { return Root; }

	FORCEINLINE class UStaticMeshComponent* GetPiezaMesh() const { return Mesh; }
	//protected:
	//	// Called when the game starts or when spawned
	//	virtual void BeginPlay() override;
	//
	//public:	
	//	// Called every frame
	virtual void Tick(float DeltaTime) override;
	virtual void SetMaterial(int32 InTipoMaterialCentro, int32 InTipoMaterialIzquierdo, int32 InTipoMaterialDerecho) override;
	virtual void SetMaterialTerreno(int32 InTipoMaterial) override;//cambia la malla del Actor
	virtual bool LanzarLineTrace(FVector ForwardVector, float InDistancia) override;
	virtual USceneComponent* GetRoot() override;
public:
	
};
