// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "SegmentoVial.generated.h"

/**
 * 
 */
UCLASS()
class COLAPSOONDA_API USegmentoVial : public UObject
{
	GENERATED_BODY()
public:
	TArray<class ATriadaVial*> TriadasRectas; 
	TArray<class ATriadaVial*> TriadasCurbas;
	class URoadLinkedList*  RoadList;
};
