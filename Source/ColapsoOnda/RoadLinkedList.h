// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "RoadLinkedList.generated.h"

/**
 * 
 */
UCLASS()
class COLAPSOONDA_API URoadLinkedList : public UObject //lista enlazada vial
{
	GENERATED_BODY()
public:
		class UNodeRoad* Head = nullptr; //cabeza
		class UNodeRoad* Tail = nullptr; //cola
};
