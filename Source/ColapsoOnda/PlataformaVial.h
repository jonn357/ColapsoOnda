// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "PlataformaVial.generated.h"

/**
 * 
 */
UCLASS()
class COLAPSOONDA_API UPlataformaVial : public UObject
{
	GENERATED_BODY()
public:
		TArray<class USegmentoVial*> SegmentosViales;
};
