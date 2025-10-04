// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Pieza.h"
#include "Esquina.generated.h"

/**
 * 
 */
UCLASS()
class COLAPSOONDA_API AEsquina : public APieza
{
	GENERATED_BODY()
	
public:
	//AEsquina();

	virtual	void SetMaterial(int32 InTipoMaterialCentro, int32 InTipoMaterialIzquierdo, int32 InTipoMaterialDerecho) override;	
	virtual void SetMaterialTerreno(int32 InTipoMaterial) override;	
	virtual bool LanzarLineTrace(FVector ForwardVector, float InDistancia) override;	
	virtual USceneComponent* GetRoot() override;
	virtual TMap<FString, UArrowComponent*> GetArrowMap() override;

};
