// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "TriadaVial.generated.h"

UCLASS()
class COLAPSOONDA_API ATriadaVial : public AActor
{
	GENERATED_BODY()

	
public:	
	// Sets default values for this actor's properties
	ATriadaVial();
	/*si estuviera haciendo un objeto para recoger un arma y quisiera que el diseñador pudiera elegir
	el tipo de daño (una clase derivada de UDamageType) para esa arma, usaría

	         TSubclassOf<UDamageType> DamageTypeClass;

	luego, al comenzar a jugar, puedes usar

	         UDamageType* dmgType = NewObject<UDamageType>(DamageTypeClass);

	eso le dará un puntero a un objeto creado de un tipo decidido en el editor por un diseñador.-

	    UClass* ClassA = UDamageType::StaticClass();
	    
        TSubclassOf<UDamageType> ClassB;
        
        ClassB = ClassA; // Performs a runtime check
        
        TSubclassOf<UDamageType_Lava> ClassC;
        
        ClassB = ClassC; // Performs a compile time check
	*/
	TSubclassOf<class APieza> TipoPiezaClass;
	TSubclassOf<class APiezaExagono> TipoExagonoClass;
	class APieza* Calzada = nullptr;
	class APieza* BermaIzquierda = nullptr;
	class APieza* BermaDerecha = nullptr;

	int32 rotacionCalzada = 0;//0 Grados
	int32 rotacionBermaIzquierda = 0;
	int32 rotacionBermaDerecha = 0;
	TArray<FString> TipoTriada= {TEXT("CubaIzquierda"), TEXT("CurbaDerecha"), TEXT("Recta")};
	/*coordenadas x, y clazada*/
	/*coordenadas x, y BermaIzquierda*/
	/*coordenadas x, y BermaDerecha*/
protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

};
