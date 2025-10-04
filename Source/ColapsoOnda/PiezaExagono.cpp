// Fill out your copyright notice in the Description page of Project Settings.


#include "PiezaExagono.h"
#include "UObject/ConstructorHelpers.h"
#include "DrawDebugHelpers.h"
#include "Components/StaticMeshComponent.h"
#include "Engine/StaticMesh.h"
#include "Materials/MaterialInstance.h"

// Sets default values
APiezaExagono::APiezaExagono()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;
	//StaticMesh'/Game/StaticMesh/SM_Exagon/Exagon.Exagon'

	struct FConstructorStatics
	{
		ConstructorHelpers::FObjectFinderOptional<UStaticMesh> PiezaMesh;
		ConstructorHelpers::FObjectFinderOptional<UMaterial> BaseMaterial;
		ConstructorHelpers::FObjectFinderOptional<UMaterialInstance> GroundMaterial;
		ConstructorHelpers::FObjectFinderOptional<UMaterialInstance> GrassMaterial;
		FConstructorStatics()
			: PiezaMesh(TEXT("/Game/StaticMesh/SM_Exagon/Exagon.Exagon"))
			, BaseMaterial(TEXT("/Game/StaticMesh/Material.Material"))
			, GroundMaterial(TEXT("/Game/Megascans/Surfaces/Hot_Blued_Steel_shlaednc/M_SteelBlue_Inst.M_SteelBlue_Inst"))
			, GrassMaterial(TEXT("/Game/Megascans/Surfaces/Scratched_Painted_Steel_sccoehyp/M_Scratched_Painted_Steel_Inst.M_Scratched_Painted_Steel_Inst"))
		{
		}
	};
	//GroundMaterial(TEXT("/Game/Megascans/Surfaces/Destroyed_Asphalt_sinobcga/MI_Destroyed_Asphalt_sinobcga_2K.MI_Destroyed_Asphalt_sinobcga_2K"))
	// GrassMaterial(TEXT("/Game/Megascans/Surfaces/Mossy_Grass_vcjmej0s/Grass.Grass"))
	//MaterialInstanceConstant'/Game/Megascans/Surfaces/Fine_American_Road_sjfnbeaa/M_Road_Inst.M_Road_Inst'
	//"/Game/Megascans/Surfaces/Damaged_Road_vfyhdhe/GroundInst.GroundInst"
	//MaterialInstanceConstant'/Game/Megascans/Surfaces/Road_Asphalt_rh0ribp0/MI_Road_Asphalt_rh0ribp0_2K.MI_Road_Asphalt_rh0ribp0_2K'
	//MaterialInstanceConstant'/Game/Megascans/Surfaces/Destroyed_Asphalt_sinobcga/MI_Destroyed_Asphalt_sinobcga_2K.MI_Destroyed_Asphalt_sinobcga_2K'
	//MaterialInstanceConstant'/Game/Materiales/M_VertexNormal_Inst.M_VertexNormal_Inst'
	static FConstructorStatics ConstructorStatic;

	//create dummy root scene component
	//Root = CreateDefaultSubobject<USceneComponent>(TEXT("Dummy0"));
	RootComponent = Root;

	//create static mesh component
	Mesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Mesh_PiezaExagono0"));
	Mesh->SetStaticMesh(ConstructorStatic.PiezaMesh.Get());
	Mesh->SetRelativeScale3D(FVector(1.f, 1.f, 1.f));
	Mesh->SetRelativeLocation(FVector(0.f, 0.f, 0.f));
	Mesh->SetRelativeRotation(FRotator(0.f, 0.f, 0.f));
	Mesh->SetMaterial(0, ConstructorStatic.BaseMaterial.Get());
	Mesh->SetMaterial(1, ConstructorStatic.BaseMaterial.Get());
	Mesh->SetupAttachment(Root);

	ArrowFrontal = CreateEditorOnlyDefaultSubobject<UArrowComponent>(TEXT("ArrowFrontal01"));
	if(IsValid(ArrowFrontal))
	{
		ArrowFrontal->ArrowColor = FColor(0, 0, 0);//black, FRENTE
		ArrowFrontal->SetRelativeScale3D(FVector(1.f, 1.f, 1.f));
		ArrowFrontal->SetRelativeLocation(FVector(1000.f, 0.f, 0.f));
		ArrowFrontal->SetRelativeRotation(FRotator(0.f, 0.f, 0.f));
		ArrowFrontal->SetupAttachment(Root);
		ArrowFrontal->SetVisibility(true, true);
	}
	ArrowFrontalDerecho = CreateEditorOnlyDefaultSubobject<UArrowComponent>(TEXT("Arrow02"));
	if(IsValid(ArrowFrontalDerecho))
	{
		ArrowFrontalDerecho->ArrowColor = FColor(255, 0, 0);//red FRENTE DERECHA
		ArrowFrontalDerecho->SetRelativeScale3D(FVector(1.f, 1.f, 1.f));
		ArrowFrontalDerecho->SetRelativeLocation(FVector(500.f, -866.025f, 0.f));
		ArrowFrontalDerecho->SetRelativeRotation(FRotator(0.f, -60.f, 0.f));
		ArrowFrontalDerecho->SetupAttachment(Root);
	}
	ArrowAtrasDerecho = CreateEditorOnlyDefaultSubobject<UArrowComponent>(TEXT("Arrow03"));
	if(IsValid(ArrowAtrasDerecho))
	{
		ArrowAtrasDerecho->ArrowColor = FColor(255, 255, 0);//yellow  ATRAS derecha 
		ArrowAtrasDerecho->SetRelativeScale3D(FVector(1.f, 1.f, 1.f));
		ArrowAtrasDerecho->SetRelativeLocation(FVector(-500.f, -866.025f, 0.f));
		ArrowAtrasDerecho->SetRelativeRotation(FRotator(0.f, -120.f, 0.f));
		ArrowAtrasDerecho->SetupAttachment(Root);
	}
	ArrowAtras = CreateEditorOnlyDefaultSubobject<UArrowComponent>(TEXT("Arrow04"));
	if(IsValid(ArrowAtras))
	{
		ArrowAtras->ArrowColor = FColor(0, 0, 255);//blue ATRAS
		ArrowAtras->SetRelativeScale3D(FVector(1.f, 1.f, 1.f));
		ArrowAtras->SetRelativeLocation(FVector(-1000.1f, 0.f, -20.f));
		ArrowAtras->SetRelativeRotation(FRotator(0.f, 180.f, 0.f));
		ArrowAtras->SetupAttachment(Root);
	}
	ArrowAtrasIzquierdo = CreateEditorOnlyDefaultSubobject<UArrowComponent>(TEXT("Arrow05"));
	if(IsValid(ArrowAtrasIzquierdo))
	{
		ArrowAtrasIzquierdo->ArrowColor = FColor(0, 0, 255);//blue ATRAS IZQUIERDA
		ArrowAtrasIzquierdo->SetRelativeScale3D(FVector(1.f, 1.f, 1.f));
		ArrowAtrasIzquierdo->SetRelativeLocation(FVector(-500.f, 866.025f, 0.f));
		ArrowAtrasIzquierdo->SetRelativeRotation(FRotator(0.f, 120.f, 0.f));
		ArrowAtrasIzquierdo->SetupAttachment(Root);
	}
	ArrowFrontalIzquierdo = CreateEditorOnlyDefaultSubobject<UArrowComponent>(TEXT("Arrow06"));
	if(IsValid(ArrowFrontalIzquierdo))
	{
		ArrowFrontalIzquierdo->ArrowColor = FColor(0, 128, 0);//green FRENTE IZQUIERDA
		ArrowFrontalIzquierdo->SetRelativeScale3D(FVector(1.f, 1.f, 1.f));
		ArrowFrontalIzquierdo->SetRelativeLocation(FVector(500.f, 866.025f, 0.f));
		ArrowFrontalIzquierdo->SetRelativeRotation(FRotator(0.f, 60.0f, 0.f));
		ArrowFrontalIzquierdo->SetupAttachment(Root);
	}
	ArrowTop = CreateEditorOnlyDefaultSubobject<UArrowComponent>(TEXT("ArrowTop"));
	if (IsValid(ArrowTop))
	{
		ArrowTop->ArrowColor = FColor(0, 0, 0);//black
		ArrowTop->SetRelativeScale3D(FVector(1.f, 1.f, 1.f));
		ArrowTop->SetRelativeLocation(FVector(0.f, 0.f, 10.f));
		ArrowTop->SetRelativeRotation(FRotator(90.f, 0.f, 0.f));
		ArrowTop->SetupAttachment(Root);
	}
	ArrowDown = CreateEditorOnlyDefaultSubobject<UArrowComponent>(TEXT("ArrowDown"));
	if (IsValid(ArrowDown))
	{
		ArrowDown->ArrowColor = FColor(255, 0, 0);//red
		ArrowDown->SetRelativeScale3D(FVector(1.f, 1.f, 1.f));
		ArrowDown->SetRelativeLocation(FVector(0.f, 0.f, -10.f));
		ArrowDown->SetRelativeRotation(FRotator(-90.f, 0.f, 0.f));
		ArrowDown->SetupAttachment(Root);
	}

	BaseMaterial = ConstructorStatic.BaseMaterial.Get();
	GroundMaterial = ConstructorStatic.GroundMaterial.Get();
	GrassMaterial = ConstructorStatic.GrassMaterial.Get();

	
	Materiales.Emplace(GroundMaterial); //0 es Tierra
	Materiales.Emplace(GrassMaterial);  //1 es Pasto
	//Materiales.Emplace(BaseMaterial);

	//Mesh->SetMaterial(0,  BaseMaterial);

	Arrows.Emplace(ArrowFrontal);
	Arrows.Emplace(ArrowFrontalDerecho);
	Arrows.Emplace(ArrowAtrasDerecho);
	Arrows.Emplace(ArrowAtras);
	Arrows.Emplace(ArrowAtrasIzquierdo);
	Arrows.Emplace(ArrowFrontalIzquierdo);
	Arrows.Emplace(ArrowTop);
	Arrows.Emplace(ArrowDown);

	ArrowMap.Emplace("ArrowFrontal", ArrowFrontal);
	ArrowMap.Emplace("ArrowFrontalDerecho", ArrowFrontalDerecho);
	ArrowMap.Emplace("ArrowAtrasDerecho", ArrowAtrasDerecho);
	ArrowMap.Emplace("ArrowAtras", ArrowAtras);
	ArrowMap.Emplace("ArrowAtrasIzquierdo", ArrowAtrasIzquierdo);
	ArrowMap.Emplace("ArrowFrontalIzquierdo", ArrowFrontalIzquierdo);
	ArrowMap.Emplace("ArrowTop", ArrowTop);
	ArrowMap.Emplace("ArrowDown", ArrowDown);
}

// Called when the game starts or when spawned
void APiezaExagono::BeginPlay()
{
	Super::BeginPlay();
	
}

// Called every frame
void APiezaExagono::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}



void APiezaExagono::SetMaterial(int32 InTipoMaterialCentro, int32 InTipoMaterialIzquierdo, int32 InTipoMaterialDerecho)
{

	Mesh->SetMaterial(0, Materiales[InTipoMaterialCentro]);
	Mesh->SetMaterial(2, Materiales[InTipoMaterialIzquierdo]);
	Mesh->SetMaterial(1, Materiales[InTipoMaterialDerecho]);
}

bool APiezaExagono::LanzarLineTrace(FVector InForwardVector, float InDistancia)
{
	FHitResult OutHit;
	FVector Start = GetActorLocation();

	FVector End = ((InForwardVector * InDistancia) + Start);
	FCollisionQueryParams CollisionParams;
	CollisionParams.AddIgnoredActor(this);
	//DrawDebugLine(GetWorld(), Start, End, FColor::Green, false, 1, 0, 1);

	bool bColision = GetWorld()->LineTraceSingleByChannel(OutHit, Start, End, ECC_Visibility, CollisionParams);

	DrawDebugLine(GetWorld(), Start, End, FColor::Green, false, 1, 0, 5);

	if (ActorLineTraceSingle(OutHit, Start, End, ECC_WorldStatic, CollisionParams))
	{
		//GEngine->AddOnScreenDebugMessage(-1, 100.f, FColor::Green, FString::Printf(TEXT("The Component Being Hit is: %s"), *OutHit.GetActor()->GetActorLabel()));
		UE_LOG(LogTemp, Warning, TEXT(" Actor colision Exagono: %s"), *OutHit.GetActor()->GetActorLabel());
	}

	return bColision;
}


TMap<FString, UArrowComponent*> APiezaExagono::GetArrowMap()
{
	return ArrowMap;
}