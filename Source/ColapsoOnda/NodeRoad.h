// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "NodeRoad.generated.h"

/**
 * 
 */
UCLASS()
class COLAPSOONDA_API UNodeRoad : public UObject
{
	GENERATED_BODY()
public:
	class ATriadaVial* Triada = nullptr;
	class UNodeRoad* Siguiente = nullptr;
	class UNodeRoad* Anterior = nullptr;
};
