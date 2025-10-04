// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Pieza.h"
#include "Esquina.h"
#include "Pilar.generated.h"

/**
 * 
 */
UCLASS()
class COLAPSOONDA_API UPilar : public UObject
{
	GENERATED_BODY()

public:

	AEsquina* EsquinaBasePilar = nullptr; // composicion??
	AEsquina* EsquinaTopePilar = nullptr; // composicion??
	TArray<APieza*> PiezasIntermediasPilar; //agregacion?? patron composite??
	//int32 LongitudPilar = 0; //distancia entre el centro de las dos esquinas
	void AddPiezaViga(APieza* InPieza);
public:

	UPilar();

	void CrearPartesPilar();
	
	void AddEsquinaBase(AEsquina* InEsquinaBase);

	void AddEsquinaTope(AEsquina* InEsquinaTope);

	void SetLongitudZ(int32 LongitudZ);

	void SetLongitudXY(int32 LongitudX, int32 LongitudY);

	

	//AEsquina* GetEsquinaBase();

	//AEsquina* GetEsquinaTope();


};
