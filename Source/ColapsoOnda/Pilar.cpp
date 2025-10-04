// Fill out your copyright notice in the Description page of Project Settings.


#include "Pilar.h"

UPilar::UPilar()
{
	
}
void UPilar::CrearPartesPilar()
{
	//crear esquina superior
	//crear esquina inferior
	//crear secmentor intermedios
}

void UPilar::AddEsquinaBase(AEsquina* InEsquinaBase)
{
	EsquinaBasePilar = InEsquinaBase;
}

void UPilar::AddEsquinaTope(AEsquina* InEsquinaTope)
{
	EsquinaTopePilar = InEsquinaTope;
}

void UPilar::AddPiezaViga(APieza* InPieza)
{
	PiezasIntermediasPilar.Emplace(InPieza);
}

void UPilar::SetLongitudZ(int32 InLongitud)
{
	//LongitudPilar = InLongitud;
	if (EsquinaTopePilar != nullptr)
	{
		EsquinaTopePilar->SetActorLocation(EsquinaBasePilar->GetActorLocation() + FVector(0, 0, InLongitud)); //le suma InLongitud a su propia localizacion en Z 
	}
}

void UPilar::SetLongitudXY(int32 InLongitudX, int32 InLongitudY)
{
	if (EsquinaBasePilar != nullptr && EsquinaTopePilar != nullptr)
	{
		EsquinaBasePilar->SetActorLocation(EsquinaBasePilar->GetActorLocation() + FVector(InLongitudX, InLongitudY,0));
		EsquinaTopePilar->SetActorLocation(EsquinaTopePilar->GetActorLocation() + FVector(InLongitudX, InLongitudY, 0));
	}
}



