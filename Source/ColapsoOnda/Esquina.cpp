// Fill out your copyright notice in the Description page of Project Settings.


#include "Esquina.h"

//AEsquina::AEsquina()
//: Super() 
//{
//	//Super::APieza();
//}

void AEsquina::SetMaterial(int32 InTipoMaterialCentro, int32 InTipoMaterialIzquierdo, int32 InTipoMaterialDerecho)
{
}

void AEsquina::SetMaterialTerreno(int32 InTipoMaterial)
{
}

bool AEsquina::LanzarLineTrace(FVector ForwardVector, float InDistancia)
{
	return false;
}

USceneComponent* AEsquina::GetRoot()
{
	return nullptr;
}

TMap<FString, UArrowComponent*> AEsquina::GetArrowMap()
{
	return ArrowMap;
}
