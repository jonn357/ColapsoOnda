// Fill out your copyright notice in the Description page of Project Settings.


#include "Pieza.h"
#include "UObject/ConstructorHelpers.h"
#include "DrawDebugHelpers.h"
#include "Components/StaticMeshComponent.h"
#include "Engine/StaticMesh.h"
#include "Materials/MaterialInstance.h"

// Sets default values /Game/CartoonWaterShader/Materials/Water/Ocean/MI_Ocean_PBR_Transparent_NonTessellated.MI_Ocean_PBR_Transparent_NonTessellated /Game/StaticMesh/BlueMaterialInst.BlueMaterialInst
APieza::APieza()
{
	//create dummy root scene component
	Root = CreateDefaultSubobject<USceneComponent>(TEXT("Dummy0"));
	RootComponent = Root;
	
	Mesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Mesh0"));
	Mesh->SetupAttachment(Root);
}

void APieza::SetMaterial(int32 InTipoMaterialCentro, int32 InTipoMaterialIzquierdo, int32 InTipoMaterialDerecho)
{
	unimplemented();
}

void APieza::SetMaterialTerreno(int32 InTipoMaterial)
{
	unimplemented();
}

bool APieza::LanzarLineTrace(FVector ForwardVector, float InDistancia)
{
	return false;
}

USceneComponent* APieza::GetRoot()
{
	return nullptr;
}

TMap<FString, UArrowComponent*> APieza::GetArrowMap()
{
	return ArrowMap;
}
