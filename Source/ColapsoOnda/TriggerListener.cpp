// Fill out your copyright notice in the Description page of Project Settings.


#include "TriggerListener.h"

// Sets default values
ATriggerListener::ATriggerListener()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;
	TriggerZone = CreateDefaultSubobject<UBoxComponent>("TriggerZone0");
	TriggerZone->SetBoxExtent(FVector(400,400,400));
}

// Called when the game starts or when spawned
void ATriggerListener::BeginPlay()
{
	Super::BeginPlay();
	
}

// Called every frame
void ATriggerListener::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

void ATriggerListener::NotifyActorBeginOverlap(AActor* OtherActor)
{
	auto Message = FString::Printf(TEXT("%s Other Actor Name BeginO: "), *(OtherActor->GetName())); //enlace dinamico en tiempo de ejhecucion, contiene la informacion del otro actor que coliciona la caja trigger zone
	GEngine->AddOnScreenDebugMessage(-1, 1, FColor::Red, Message);
}

void ATriggerListener::NotifyActorEndOverlap(AActor* OtherActor)
{
	auto Message = FString::Printf(TEXT("%s Other Actor Name EndO:"), *(OtherActor->GetName()));
	GEngine->AddOnScreenDebugMessage(-1, 1, FColor::Red, Message);
}