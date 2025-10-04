// Fill out your copyright notice in the Description page of Project Settings.


#include "PiezaCubo.h"

APiezaCubo::APiezaCubo() 
{
	struct FConstructorStatics
	{
		ConstructorHelpers::FObjectFinderOptional<UStaticMesh> PiezaMesh;
		ConstructorHelpers::FObjectFinderOptional<UMaterial> BaseMaterial;
		ConstructorHelpers::FObjectFinderOptional<UMaterialInstance> GroundMaterial;
		ConstructorHelpers::FObjectFinderOptional<UMaterialInstance> MaderaMaterial;
		ConstructorHelpers::FObjectFinderOptional<UMaterialInstance> GrassMaterial;
		ConstructorHelpers::FObjectFinderOptional<UMaterialInstance> WaterMaterial;
		FConstructorStatics()
			: PiezaMesh(TEXT("/Game/StaticMesh/CubeMesh.CubeMesh"))
			, BaseMaterial(TEXT("/Game/StaticMesh/Material.Material"))
			, GroundMaterial(TEXT("/Game/Materiales/M_Pared_Inst.M_Pared_Inst"))///Game/Megascans/Surfaces/Damaged_Road_vfyhdhe/GroundInst.GroundInst
			, MaderaMaterial(TEXT("/Game/Materiales/M_Pared_Inst.M_Pared_Inst")) ///Game/Megascans/Surfaces/North_Indian_Rosewood_Veneer_tfgcddyc/MaderaInst.MaderaInst
			, GrassMaterial(TEXT("/Game/Megascans/Surfaces/Mossy_Grass_vcjmej0s/Grass.Grass"))
			, WaterMaterial(TEXT("/Game/StarterContent/Materials/M_Water_Lake_Inst.M_Water_Lake_Inst"))
		{///Game/CartoonWaterShader/Materials/Water/Ocean/MI_Ocean_Mobile_Transparent.MI_Ocean_Mobile_Transparent   /Game/CartoonWaterShader/Materials/Water/Ocean/MI_Ocean_PBR_Transparent_NonTessellated.MI_Ocean_PBR_Transparent_NonTessellated
		}
	};

	///Game/Materiales/M_VertexNormal_Inst.M_VertexNormal_Inst
	///Game/Megascans/Surfaces/North_Indian_Rosewood_Veneer_tfgcddyc/MaderaInst.MaderaInst
	static FConstructorStatics ConstructorStatic;

	//create dummy root scene component
	//Root = CreateDefaultSubobject<USceneComponent>(TEXT("Dummy0"));
	//RootComponent = Root;

	//create static mesh component
	//Mesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Mesh0"));
	Mesh->SetStaticMesh(ConstructorStatic.PiezaMesh.Get());// UStaticMesh de cubo
	Mesh->SetRelativeScale3D(FVector(0.3f, 0.3f, 0.3f));
	Mesh->SetRelativeLocation(FVector(0.f, 0.f, 0.f));
	Mesh->SetMaterial(0, ConstructorStatic.BaseMaterial.Get());
	//Mesh->SetupAttachment(Root);

	//Mesh->OnClicked.AddDynamic(this, &APieza::PiezaClicked);

	//adelante
	ArrowAdelante = CreateEditorOnlyDefaultSubobject<UArrowComponent>(TEXT("ArrowAdelante"));
	if (IsValid(ArrowAdelante))
	{
		ArrowAdelante->ArrowColor = FColor(255, 0, 0); //red
		ArrowAdelante->SetRelativeScale3D(FVector(0.3f, 0.3f, 0.3f));
		ArrowAdelante->SetRelativeLocation(FVector(60.f, 0.f, 0.f));
		ArrowAdelante->SetRelativeRotation(FRotator(0, 0, 0));//(Y, X, Z)
		ArrowAdelante->SetupAttachment(Root);
		//SetRootComponent(ArrowAdelante);
		//ArrowAdelante->SetVisibility(true, true);
	}

	ArrowAtras = CreateEditorOnlyDefaultSubobject<UArrowComponent>(TEXT("ArrowAtras"));
	//ArrowAtras = CreateDefaultSubobject<UArrowComponent>(TEXT("ArrowAtras"));
	if (IsValid(ArrowAtras))
	{
		ArrowAtras->ArrowColor = FColor(0, 0, 0); //black
		ArrowAtras->SetRelativeScale3D(FVector(0.3f, 0.3f, 0.3f));
		ArrowAtras->SetRelativeLocation(FVector(-60.f, 0.f, 0.f));
		ArrowAtras->SetRelativeRotation(FRotator(180.f, 0.f, 0.f));
		ArrowAtras->SetupAttachment(Root);
		//SetRootComponent(ArrowAtras);
		//ArrowAtras->SetVisibility(true, true);
	}

	ArrowIzquierda = CreateEditorOnlyDefaultSubobject<UArrowComponent>(TEXT("ArrowIzquierda"));
	if (IsValid(ArrowIzquierda))
	{
		ArrowIzquierda->ArrowColor = FColor(255, 255, 0);//yellow izquierda
		ArrowIzquierda->SetRelativeScale3D(FVector(0.3f, 0.3f, 0.3f));
		ArrowIzquierda->SetRelativeLocation(FVector(0.f, -60.f, 0.f));
		ArrowIzquierda->SetRelativeRotation(FRotator(0.f, -90.f, 0.f));
		ArrowIzquierda->SetupAttachment(Root);
		//SetRootComponent(ArrowIzquierda);
		//ArrowIzquierda->SetVisibility(true, true);
	}

	ArrowDerecha = CreateEditorOnlyDefaultSubobject<UArrowComponent>(TEXT("ArrowDerecha"));
	if (IsValid(ArrowDerecha))
	{
		ArrowDerecha->ArrowColor = FColor(0, 128, 0);//green derecha
		ArrowDerecha->SetRelativeScale3D(FVector(0.3f, 0.3f, 0.3f));
		ArrowDerecha->SetRelativeLocation(FVector(0.f, 60.f, 0.f));
		ArrowDerecha->SetRelativeRotation(FRotator(0.f, 90.f, 0.f));
		ArrowDerecha->SetupAttachment(Root);
		//SetRootComponent(ArrowDerecha);
		//ArrowDerecha->SetVisibility(true, true);
	}

	ArrowArriba = CreateEditorOnlyDefaultSubobject<UArrowComponent>(TEXT("ArrowArriba"));
	if (IsValid(ArrowArriba))
	{
		ArrowArriba->ArrowColor = FColor(0, 0, 255); //blue up
		ArrowArriba->SetRelativeScale3D(FVector(0.3f, 0.3f, 0.3f));
		ArrowArriba->SetRelativeLocation(FVector(0.f, 0.f, 60.f));
		ArrowArriba->SetRelativeRotation(FRotator(90.f, 0.f, 0.f));
		ArrowArriba->SetupAttachment(Root);
		//SetRootComponent(ArrowArriba);
		//ArrowArriba->SetVisibility(true,true);
	}

	ArrowAbajo = CreateEditorOnlyDefaultSubobject<UArrowComponent>(TEXT("ArrowAbajo"));
	if (IsValid(ArrowAbajo))
	{
		ArrowAbajo->ArrowColor = FColor(255, 0, 0);
		ArrowAbajo->SetRelativeScale3D(FVector(0.3f, 0.3f, 0.3f));
		ArrowAbajo->SetRelativeLocation(FVector(0.f, 0.f, -60.f));
		ArrowAbajo->SetRelativeRotation(FRotator(-90.f, 0.f, 0.f));
		ArrowAbajo->SetupAttachment(Root);
		//SetRootComponent(ArrowAbajo);
		//ArrowAbajo->SetVisibility(true, true);
	}
	//->SetupAttachment(this);


	BaseMaterial = ConstructorStatic.BaseMaterial.Get();
	GroundMaterial = ConstructorStatic.GroundMaterial.Get();
	MaderaMaterial = ConstructorStatic.MaderaMaterial.Get();
	GrassMaterial = ConstructorStatic.GrassMaterial.Get();
	WaterMaterial = ConstructorStatic.WaterMaterial.Get();

	Materiales.Emplace(GrassMaterial);
	Materiales.Emplace(GroundMaterial);
	Materiales.Emplace(WaterMaterial);
	Materiales.Emplace(MaderaMaterial);

	Mesh->SetMaterial(0, GroundMaterial);
	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

	Arrows.Emplace(ArrowAdelante);
	Arrows.Emplace(ArrowAtras);
	Arrows.Emplace(ArrowIzquierda);
	Arrows.Emplace(ArrowDerecha);
	Arrows.Emplace(ArrowArriba);
	Arrows.Emplace(ArrowAbajo);

	ArrowMap.Emplace("ArrowAdelante", ArrowAdelante);
	ArrowMap.Emplace("ArrowAtras", ArrowAtras);
	ArrowMap.Emplace("ArrowIzquierda", ArrowIzquierda);
	ArrowMap.Emplace("ArrowDerecha", ArrowDerecha);
	ArrowMap.Emplace("ArrowArriba", ArrowArriba);
	ArrowMap.Emplace("ArrowAbajo", ArrowAbajo);

	Coordenada dc;
	dc.X = 1;  //Adelante
	dc.Y = 0;
	dc.Z = 0;
	DesplazarCoordenadasMap.Emplace("ArrowAdelante", dc);
	dc.X = -1;  //Atras
	dc.Y = 0;
	dc.Z = 0;
	DesplazarCoordenadasMap.Emplace("ArrowAtras", dc);
	dc.X = 0;
	dc.Y = -1; //Izquierda
	dc.Z = 0;
	DesplazarCoordenadasMap.Emplace("ArrowIzquierda", dc);
	dc.X = 0;
	dc.Y = 1;  //Derecha
	dc.Z = 0;
	DesplazarCoordenadasMap.Emplace("ArrowDerecha", dc);



	//ArrowMap.Emplace("ArrowAdelante", +1, +0);
//ArrowMap.Emplace("ArrowAtras", -1, +0);
//ArrowMap.Emplace("ArrowIzquierda", +0, -1);
//ArrowMap.Emplace("ArrowDerecha", +0, +1);
//ArrowMap.Emplace("ArrowArriba", );
//ArrowMap.Emplace("ArrowAbajo", );
}




FVector APiezaCubo::DesplazarCoordenadas(FString ArrowName)
{
	return FVector(DesplazarCoordenadasMap[ArrowName].X, DesplazarCoordenadasMap[ArrowName].Y, 0);
}


// Called when the game starts or when spawned
//void APieza::BeginPlay()
//{
//	Super::BeginPlay();
//	
//}
//
//// Called every frame
void APiezaCubo::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	//GEngine->AddOnScreenDebugMessage(-1, 1.f, FColor::Red, FString::Printf(TEXT("tu estas golpeando")));

	//LanzarLineTrace(ArrowAdelante->GetForwardVector());

}

//void APiezaCubo::PiezaClicked(UPrimitiveComponent* ClickedComp, FKey ButtonClicked)
//{
//	FVector a = ArrowAdelante->GetComponentLocation();
//	//HandClicked();
//}

void APiezaCubo::SetNombrePadre(FString InNombrePadre)
{
	NombrePadre = InNombrePadre;
}

FString APiezaCubo::GetNombrePadre()
{
	return NombrePadre;
}



void APiezaCubo::SetPosicionArrowDisponible(FString InNombreArrow)
{
	if (InNombreArrow == "ArrowAdelante")
	{
		//UE_LOG(LogTemp, Warning, TEXT("if (InNombreArrow == ArrowAdelante)"));
		bArrowAdelante = false;
		//UE_LOG(LogTemp, Warning, TEXT("bArrowAdelante: %s"), bArrowAdelante ? TEXT("true") : TEXT("false"));

	}
	else if (InNombreArrow == "ArrowAtras")
	{
		//UE_LOG(LogTemp, Warning, TEXT("if (InNombreArrow == bArrowAtras)"));
		bArrowAtras = false;
		//UE_LOG(LogTemp, Warning, TEXT("bArrowAtras: %s"), bArrowAtras ? TEXT("true") : TEXT("false"));
	}
	else if (InNombreArrow == "ArrowIzquierda")
	{
		//UE_LOG(LogTemp, Warning, TEXT("if (InNombreArrow == bArrowIzquierda)"));
		bArrowIzquierda = false;
		//UE_LOG(LogTemp, Warning, TEXT("bArrowIzquierda: %s"), bArrowIzquierda ? TEXT("true") : TEXT("false"));
	}
	else if (InNombreArrow == "ArrowDerecha")
	{
		//UE_LOG(LogTemp, Warning, TEXT("if (InNombreArrow == bArrorDerecha)"));
		bArrorDerecha = false;
		//UE_LOG(LogTemp, Warning, TEXT("bArrorDerecha: %s"), bArrorDerecha ? TEXT("true") : TEXT("false"));
	}
	else if (InNombreArrow == "ArrowArriba")
	{
		//UE_LOG(LogTemp, Warning, TEXT("if (InNombreArrow == bArrowArriba)"));
		bArrowArriba = false;
		//UE_LOG(LogTemp, Warning, TEXT("bArrowArriba: %s"), bArrowArriba ? TEXT("true") : TEXT("false"));
	}
	else if (InNombreArrow == "ArrowAbajo")
	{
		//UE_LOG(LogTemp, Warning, TEXT("if (InNombreArrow == bArrowAbajo)"));
		bArrowAbajo = false;
		//UE_LOG(LogTemp, Warning, TEXT("bArrowAbajo: %s"), bArrowAbajo ? TEXT("true") : TEXT("false"));
	}


}

bool APiezaCubo::GetPosicionArrowDisponible()
{
	return bArrowAdelante;
}

void APiezaCubo::SetPisicionArrowAtrasDisponible()
{
	bArrowAtras = false;
}

bool APiezaCubo::GetPisicionArrowAtrasDisponible()
{
	return bArrowAtras;
}

void APiezaCubo::SetPisicionArrowIzquierdaDisponible()
{
	bArrowIzquierda = false;
}

bool APiezaCubo::GetPisicionArrowIzquierdaDisponible()
{
	return bArrowIzquierda;
}

void APiezaCubo::SetPisicionArrowDerechaDisponible()
{
	bArrorDerecha = false;
}

bool APiezaCubo::GetPisicionArrowDerechaDisponible()
{
	return bArrorDerecha;
}

void APiezaCubo::SetPisicionArrowArribaDisponible()
{
	bArrowArriba = false;
}

bool APiezaCubo::GetPisicionArrowArribaDisponible()
{
	return bArrowArriba;
}

void APiezaCubo::SetPisicionArrowAbajoDisponible()
{
	bArrowAbajo = false;
}

bool APiezaCubo::GetPisicionArrowAbajoDisponible()
{
	return bArrowAbajo;
}



bool APiezaCubo::LanzarLineTrace(FVector InForwardVector, float InDistancia)
{
	FHitResult OutHit;
	FVector Start = GetActorLocation();//FP_Gun->GetComponentLocation();

	// alternatively you can get the camera location
	// FVector Start = FirstPersonCameraComponent->GetComponentLocation();

	//FVector ForwardVector = ArrowAdelante->GetForwardVector();//FirstPersonCameraComponent->GetForwardVector();
	FVector End = ((InForwardVector * InDistancia) + Start);
	FCollisionQueryParams CollisionParams;
	CollisionParams.AddIgnoredActor(this);
	DrawDebugLine(GetWorld(), Start, End, FColor::Green, false, 1, 0, 1);

	//if (GetWorld()->LineTraceSingleByChannel(OutHit, Start, End, ECC_Visibility, CollisionParams))
	//{
	//	if (OutHit.bBlockingHit)
	//	{
	//		if (GEngine) {
	//
	//			//GEngine->AddOnScreenDebugMessage(-1, 1.f, FColor::Red, FString::Printf(TEXT("tu estas golpeando: %s"), ));
	//			GEngine->AddOnScreenDebugMessage(-1, 1.f, FColor::Red, FString::Printf(TEXT("tu estas golpeando: %s"), *OutHit.GetActor()->GetName()));
	//			//GEngine->AddOnScreenDebugMessage(-1, 1.f, FColor::Red, FString::Printf(TEXT("Punto de impacto: %s"), *OutHit.ImpactPoint.ToString()));
	//			//GEngine->AddOnScreenDebugMessage(-1, 1.f, FColor::Red, FString::Printf(TEXT("punto normal: %s"), *OutHit.ImpactNormal.ToString()));
	//
	//		}
	//	}
	//}
	bool bColision = GetWorld()->LineTraceSingleByChannel(OutHit, Start, End, ECC_Visibility, CollisionParams);
	return bColision;
}

void APiezaCubo::SetMaterialTerreno(int32 InTipoMaterial)
{

	Mesh->SetMaterial(0, Materiales[InTipoMaterial]);
}

void APiezaCubo::ImprimirMensaje()
{
	UE_LOG(LogTemp, Warning, TEXT("Nuevo mesaje de APieza"));
}

USceneComponent* APiezaCubo::GetRoot()
{
	return Root;
}

void APiezaCubo::SetMaterial(int32 InTipoMaterialCentro, int32 InTipoMaterialIzquierdo, int32 InTipoMaterialDerecho)
{
}

TMap<FString, UArrowComponent*> APiezaCubo::GetArrowMap()
{
	return ArrowMap;
}