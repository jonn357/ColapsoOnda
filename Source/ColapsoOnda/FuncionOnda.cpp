// Fill out your copyright notice in the Description page of Project Settings.


#include "FuncionOnda.h"
#include "PiezaExagono.h"
#include "TriadaVial.h"
#include "NodeRoad.h"
#include "RoadLinkedList.h"
#include "SegmentoVial.h"
#include "PlataformaVial.h"
#include "PlataformaContinental.h"
#include "Localidad.h"
#include "Barrio.h"
#include "Cuadra.h"
#include "PiezaCubo.h"
#include "Math/UnrealMathUtility.h"
//#include "Pieza.h"


UFuncionOnda::UFuncionOnda()
{
	Root = CreateDefaultSubobject<USceneComponent>(TEXT("Dummy0"));
	
}
//Metodo inicia la generacion procedural
void UFuncionOnda::ColapsarFuncionOnda(UWorld* RefWorld, AFabricaInmueble* InFabrica, class USceneComponent* InRoot)
{
	World = RefWorld;
	Root = InRoot;
	//RefGrid = InRefOwningGrid;
	Fabrica = InFabrica;
	//GenerarPared();
					   //Root->AddRelativeLocation(FVector(500, 500, 50));

	//FactoryPiezasInmueble();// dasactivado temporalmente-
	                                                           GenerarViaVehicular();
					 //TSubclassOf<APieza> PiezaClass;
					 //APieza* Pieza = World->GetWorld()->SpawnActor<APieza>();
					 //APieza* Pieza = Fabrica->CreatePieza();
					 //APiezaCubo* PiezaCubo = World->GetWorld()->SpawnActor<APiezaCubo>();
					 //Pieza = PiezaCubo;
					 //Pieza->ImprimirMensaje();
					 //PiezaClass = PiezaCubo;

	//GenerarViaVehicular(APieza* InPieza);

	//FactoryPiezasLandscape();
	//mover piezas de vector2D del terreno creado
	//MoverPiezas();

	//GenerarPlataformaContinental();
	//
}

//void UFuncionOnda::FactoryPiezasViga(FVector InLocation, FString InNombrePadre)
//{
//  primero crea una pieza, y lo agrega en un arreglo de Piezas
//  segundo si la pieza no es NULL la agrega a un padre
//  tercero almacena las coordenadas de las posiciones disponibles en um Tmap
//}
void UFuncionOnda::FactoryPiezasPared(FVector InLocation, FString InNombrePadre)
{
	if (World->GetWorld() != nullptr)
	{ 
		APiezaCubo* NewPieza = World->GetWorld()->SpawnActor<APiezaCubo>(InLocation, FRotator(0, 0, 0));
		Piezas.Emplace(NewPieza);              //  primero crea una pieza, y lo agrega en un arreglo de Piezas
		//FString a = NewPieza->GetActorLabel();
		//UE_LOG(LogTemp, Warning, TEXT("nombre pieza: %s"), *a);
		//int32 b= 10;
		//UE_LOG(LogTemp, Warning, TEXT("%i"), b);
		//NewPieza->SetPiezaStaticMesh();
		TArray<UArrowComponent*> PosisionesDisponibles;
		if (NewPieza != nullptr)  //  segundo si la pieza no es NULL la agrega a un padre
		{
			//NewPieza->OwningGrid = RefGrid;
			NewPieza->SetNombrePadre(InNombrePadre);

			if (!bInicio)
			{
				PosisionesDisponibles.Emplace(NewPieza->ArrowAdelante);
				PosisionesDisponibles.Emplace(NewPieza->ArrowDerecha);
				PosisionesDisponibles.Emplace(NewPieza->ArrowAtras);
				PosisionesDisponibles.Emplace(NewPieza->ArrowIzquierda);
				PiezasPendientes.Emplace(NewPieza, PosisionesDisponibles); //tercero almacena las coordenadas de las posiciones disponibles en um Tmap
				bInicio = true;
			}
			else
			{
				PosisionesDisponibles.Emplace(NewPieza->ArrowAdelante);
				PosisionesDisponibles.Emplace(NewPieza->ArrowDerecha);
				PosisionesDisponibles.Emplace(NewPieza->ArrowAtras);
				PosisionesDisponibles.Emplace(NewPieza->ArrowIzquierda);
				PiezasPendientes.Emplace(NewPieza, PosisionesDisponibles);
			}
		}
	} 
	
	
}

/*
crear un inmueble y almacenarlo en el array Inmuebles
primer FOR:  crea una planta y la agrega al inmueble
   segundo FOR: crea una habitacion y la agrega a una planta
      tercer FOR: crea un pilar y lo agrega a una habitacion
	     genera RandX RandY
	     cuarto FOR: Itera en los n pilares - a cada pilar le agrega esquina Base y Top, crea 2 esquinas, le asigna nuevas coordenadas, material, un rootScene y las agrega al pilar que esta iterando este FOR
		 calcular LongitudAleatoriaPilares()
		 quinto FOR: crear vigas EsquinaBasePilar
		    sexto FOR: verificar las 6 caras del cubo, itera todos los arrows de las esquinas del pilar en cuestion
			   if: lanzar lineTrace, verifica si no hay cubo al lado
			      if: lanzar lineTrace, verifica si hay cubo esquina en el otro extremo
				     crea una pieza, le asigna material, localizacion, agrega la pieza a la viga en cuestion, la agrega a un sceneComponent
					 if: si es un ArrowArriba o ArrowAdelante y es una viga par
					    Guardar en un vector (PilaresAsignarPared) el primer cubo de cada viga para ponerle pared despues  
				     while:lanzar lineTrace de la pieza creada agregar los demasa cubos faltantes de la viga hasta que no quede espacio
			septimo FOR: crear vigas EsquinaTopePilar
		 octavo FOR: itera en PilaresAsignarPared //verificar cada viga y generar cubo pared root
		    noveno FOR: itera en PiezaViga->Arrows
			   if: no hay cubo al lado
			      if: hay cubo esquina en el otro extremo
		 generar paredes	
		 vaciar vectores
*/
void UFuncionOnda::FactoryPiezasInmueble()  //Crear inmuebles
{
	int32 cont = 1;
	//crear inmueble y almacenarlo en el array
	Inmuebles.Emplace(Fabrica->CreateInmueble());                                    //inmueble
	for (auto& Inmueble : Inmuebles)  // for 1
	{
		Inmueble->AddPlanta(Fabrica->CreatePlanta()); //Agregar planta al inmueble   //planta
		for (auto& Planta : Inmueble->Plantas)  // for 2
		{
			Planta->AddHabitacion(Fabrica->CreateHabitacion());                      //habitacion
			UE_LOG(LogTemp, Warning, TEXT("for0 (auto& Habitacion : Planta->Habitaciones)"));
			for (auto& Habitacion : Planta->Habitaciones)  // for 3
			{
				//UE_LOG(LogTemp, Warning, TEXT("for0 (auto& Habitacion : Planta->Habitaciones)"));
				Habitacion->AddPilar(Fabrica->CreatePilar());                        //pilares 4
				Habitacion->AddPilar(Fabrica->CreatePilar());
				Habitacion->AddPilar(Fabrica->CreatePilar());
				Habitacion->AddPilar(Fabrica->CreatePilar());
				//Habitacion->AddPilar(Fabrica->CreatePilar());
				//Habitacion->AddPilar(Fabrica->CreatePilar());
				//Habitacion->AddPilar(Fabrica->CreatePilar());
				//Habitacion->AddPilar(Fabrica->CreatePilar());
				
				//posicion inicial spawn terreno en el mapa
				RandX = 1000; //mil centimetros o 10 metros // FMath::RandRange(1, 99); //RandX = FMath::RandRange(0, 99); 
				RandY = 1000; // FMath::RandRange(1, 99); //RandY = FMath::RandRange(0, 99);

				for (auto& Pilar : Habitacion->Pilares) // for 4 // Itera en los 8 pilares - a cada pilar le agrega esquina Base y Top                
				{					
					int32 Distancia = 0;

					                          //30
					//for (auto& arrow : Esquina->Arrows)
					//{
					//	UE_LOG(LogTemp, Warning, TEXT(" Esquina:                Arrow->GetComponentLocation(): %f"), arrow->GetComponentLocation().X);
					//	UE_LOG(LogTemp, Warning, TEXT(" Esquina:                Arrow->GetComponentLocation(): %f"), arrow->GetComponentLocation().Y);
					//	UE_LOG(LogTemp, Warning, TEXT(" Esquina:                Arrow->GetComponentLocation(): %f"), arrow->GetComponentLocation().Z);
					//}
					AEsquina* Esquina = Fabrica->CreateEsquina();//esquina inferior del pilar
					Esquina->SetActorLocation(FVector(Distancia * RandX, Distancia * RandY, 30)); //30, altura primer cubo.
					Esquina->SetMaterialTerreno(3);
					Esquina->AttachToComponent(Root, FAttachmentTransformRules::KeepRelativeTransform, Root->GetAttachSocketName());
					Pilar->AddEsquinaBase(Esquina);                //Esquinas crea8
					//UE_LOG(LogTemp, Warning, TEXT(" NewEsquina_coordenadaX:                esquina: %d"), (Distancia * RandX));
					//UE_LOG(LogTemp, Warning, TEXT(" NewEsquina_coordenadaY:                esquina: %d"), (Distancia * RandY));
					//UE_LOG(LogTemp, Warning, TEXT(" NewEsquina_coordenadaZ:                esquina: %d"), (90 + 120));
					//Root->SetRootComponent(Esquina); 
					
					//for (auto& arrow : Esquina->Arrows)
					//{
					//	UE_LOG(LogTemp, Warning, TEXT(" EsquinacoordenadaX:                Arrow->GetComponentLocation(): %f"), arrow->GetComponentLocation().X);
					//	UE_LOG(LogTemp, Warning, TEXT(" EsquinacoordenadaY:                Arrow->GetComponentLocation(): %f"), arrow->GetComponentLocation().Y);
					//	UE_LOG(LogTemp, Warning, TEXT(" EsquinacoordenadaZ:                Arrow->GetComponentLocation(): %f"), arrow->GetComponentLocation().Z);
					//}
					
					
					                         //30
					//for (auto& arrow : Esquina1->Arrows)
					//{
					//	UE_LOG(LogTemp, Warning, TEXT(" Esquina1:                Arrow->GetComponentLocation(): %f"), arrow->GetComponentLocation().X);
					//	UE_LOG(LogTemp, Warning, TEXT(" Esquina1:                Arrow->GetComponentLocation(): %f"), arrow->GetComponentLocation().Y);
					//	UE_LOG(LogTemp, Warning, TEXT(" Esquina1:                Arrow->GetComponentLocation(): %f"), arrow->GetComponentLocation().Z);
					//}
					AEsquina* Esquina1 = Fabrica->CreateEsquina();//esquina superior del pilar
					Esquina1->SetActorLocation(FVector(Distancia * RandX, Distancia * RandY, 210));
					Esquina1->SetMaterialTerreno(3);
					Esquina1->AttachToComponent(Root, FAttachmentTransformRules::KeepRelativeTransform, Root->GetAttachSocketName());
					Pilar->AddEsquinaTope(Esquina1);
					//UE_LOG(LogTemp, Warning, TEXT(" NewEsquina_coordenadaX:                esquina1: %d"), (Distancia * RandX));
					//UE_LOG(LogTemp, Warning, TEXT(" NewEsquina_coordenadaY:                esquina1: %d"), (Distancia * RandY));
					//UE_LOG(LogTemp, Warning, TEXT(" NewEsquina_coordenadaZ:                esquina1: %d"), (90 + 120));

					//for (auto& arrow : Esquina1->Arrows)
					//{
					//	UE_LOG(LogTemp, Warning, TEXT(" Esquina1coordenadaX:                Arrow->GetComponentLocation(): %f"), arrow->GetComponentLocation().X);
					//	UE_LOG(LogTemp, Warning, TEXT(" Esquina1coordenadaY:                Arrow->GetComponentLocation(): %f"), arrow->GetComponentLocation().Y);
					//	UE_LOG(LogTemp, Warning, TEXT(" Esquina1coordenadaZ:                Arrow->GetComponentLocation(): %f"), arrow->GetComponentLocation().Z);
					//}
				}

				//Separa los pilares en direccion horizontal en las coordenadas x & y. {0, 60, 120, 180, 240, ...} z{30, 90, 150, 210, 270, ...}
				Habitacion->SetTamanioXYHabitacion(10, 5);
				//Habitacion->LongitudAleatoriaPilares();  //separa las dos esquinas superior e inferior de los pilares, 
														 //generando un numero aleratorio y multiplicandolo por Z y alterando la 
														 //coordenada Z de las esqinas Tope de cada pilar llamando el metodo 
														 //Pilar->SetLongitudZ de cada pilar
				int32 PilarPar = 1;
				
				TArray<APiezaCubo*> PilaresAsignarPared;
				UE_LOG(LogTemp, Warning, TEXT("   forA crear vigas"));

				//crear vigas EsquinaBasePilar
				for (auto& Pilar : Habitacion->Pilares)  // for 5 //crear vigas EsquinaBasePilar
				{
					//UE_LOG(LogTemp, Warning, TEXT("      forA crear vigas"));
					UE_LOG(LogTemp, Warning, TEXT("      forA: (auto& Pilar : Habitacion->Pilares) - QuePilarEs: %s, PilarPar: %i"),  *Pilar->GetName(), PilarPar);
					
					//crear vigas verticales
					//UE_LOG(LogTemp, Warning, TEXT("      xxxxxxxxxxxxxxxxxxxxx for1 de forA crear vigas verticales "));
					for (auto& Arrow : Pilar->EsquinaBasePilar->Arrows) // for 6 //verificar las 6 caras del cubo, itera todos los arrows de las esquinas del pilar en cuestion
					{
						//UE_LOG(LogTemp, Warning, TEXT(" coordenadaX:                Arrow->GetComponentLocation(): %f"), Arrow->GetComponentLocation().X);
						//UE_LOG(LogTemp, Warning, TEXT(" coordenadaY:                Arrow->GetComponentLocation(): %f"), Arrow->GetComponentLocation().Y);
						//UE_LOG(LogTemp, Warning, TEXT(" coordenadaZ:                Arrow->GetComponentLocation(): %f"), Arrow->GetComponentLocation().Z);
						//UE_LOG(LogTemp, Warning, TEXT(" ...........        for1 de forA (auto& Arrow : Pilar->EsquinaBasePilar->Arrows) - PilarPar %s"), *Arrow->GetName());
						if (!Pilar->EsquinaBasePilar->LanzarLineTrace(Arrow->GetForwardVector(), 60.f)) //no hay cubo al lado
						{
							if (Pilar->EsquinaBasePilar->LanzarLineTrace(Arrow->GetForwardVector(), Habitacion->GetTamanioCube()))// hay cubo esquina en el otro extremo
							{
								
								FString QueArrowEs = Arrow->GetName();
								//UE_LOG(LogTemp, Warning, TEXT("xxxxxxxxxxxxxxxxxnombre arrow a usar: %s"), *QueArrowEs);
								APiezaCubo* Pieza = Fabrica->CreatePiezaCubo();// le asigna material, localizacion, agrega la pieza a la viga en cuestion, agrega a un sceneComponent
								Pieza->SetMaterialTerreno(3);
								Pieza->SetActorLocation(Arrow->GetComponentLocation()); //posicionar el cubo en la cara de la pieza esquina 
								Pilar->AddPiezaViga(Pieza);
								Pieza->AttachToComponent(Root, FAttachmentTransformRules::KeepRelativeTransform, Root->GetAttachSocketName());
								UE_LOG(LogTemp, Warning, TEXT("            if linetrace true , *Arrow->GetName(): %s, hijo-Pieza->GetActorLabel(): %s"), *Arrow->GetName(),*Pieza->GetActorLabel());
								//	UE_LOG(LogTemp, Warning, TEXT(" coordenadaX:                Arrow->GetComponentLocation(): %f"), Arrow->GetComponentLocation().X);
								//	UE_LOG(LogTemp, Warning, TEXT(" coordenadaY:                Arrow->GetComponentLocation(): %f"), Arrow->GetComponentLocation().Y);
								//	UE_LOG(LogTemp, Warning, TEXT(" coordenadaZ:                Arrow->GetComponentLocation(): %f"), Arrow->GetComponentLocation().Z);
								//if ((QueArrowEs == "ArrowArriba" && PilarPar % 2 == 0) || (QueArrowEs == "ArrowAdelante" && PilarPar % 2 == 0))//si es un ArrowArriba o ArrowAdelante y es una viga par
								if ( PilarPar % 2 == 0)//es par?
								{	
									
									PilaresAsignarPared.Emplace(Pieza); //Primer cubo de cada viga; Guardar en un vectorPilaresAsignarPared para ponerle pared despues  
									//UE_LOG(LogTemp, Warning, TEXT("               if (QueArrowEs == ArrowArriba && PilarPar % 2 == 0) - cont %i, Pilar->GetName(): %s"), cont, *Pilar->GetName());
									cont++;//apuntar en direcion de la viga a grear, direccion de la cara de la esquina
									//UE_LOG(LogTemp, Warning, TEXT("	    	      // Que Pieza Viga Es: %s"), *Pieza->GetName());
								}
								
								
								//bPrimerPilar = true;
								int32 contCubViga = 0;
								//UE_LOG(LogTemp, Warning, TEXT("crear vigas EsquinaBasePilar- PilaresAsignarPared.Num(): %i, cont: %i"), PilaresAsignarPared.Num(), cont);
								while (!Pieza->LanzarLineTrace(Pieza->GetArrowMap()[QueArrowEs]->GetForwardVector(), 60.f) && contCubViga < 30)
								{   
									//agregar los demasa cubos faltantes de la viga hasta que no quede espacio
									APiezaCubo* PiezaN = Fabrica->CreatePiezaCubo();
									PiezaN->SetMaterialTerreno(3);
									Pilar->AddPiezaViga(PiezaN);
									PiezaN->SetActorLocation(Pieza->GetArrowMap()[QueArrowEs]->GetComponentLocation());
									PiezaN->AttachToComponent(Root, FAttachmentTransformRules::KeepRelativeTransform, Root->GetAttachSocketName());
									Pieza = PiezaN;
								
									contCubViga++;
									UE_LOG(LogTemp, Warning, TEXT("agregando los demasa cubos faltantes de la viga hasta que no quede espacio, contCubViga: %d"), contCubViga);
								}
				
							}
						}
						//UE_LOG(LogTemp, Warning, TEXT("   fin for (auto& Arrow : Pilar->EsquinaBasePilar->Arrows) - PilarPar %s"), *Arrow->GetName());
					}
					//UE_LOG(LogTemp, Warning, TEXT("   fin crear vigas EsquinaBasePilar"));


					//for (auto& pilar : PilaresAsignarPared)
					//{
					//	UE_LOG(LogTemp, Warning, TEXT("         mini for Pilares apieza: %s"), *pilar->GetName());
					//}
					//UE_LOG(LogTemp, Warning, TEXT("      xxxxxxxxxxxxxxxxxxxxx for2 de forA crear vigas EsquinaTopePilar"));
					 
					//crear vigas EsquinaTopePilar
					for (auto& Arrow : Pilar->EsquinaTopePilar->Arrows) // for 7
					{
						//UE_LOG(LogTemp, Warning, TEXT("         for2 de forA: crear vigas EsquinaTopePilar QuePilarEs: %s, PilarPar: %i"), *Pilar->GetName(), PilarPar);
						if (!Pilar->EsquinaTopePilar->LanzarLineTrace(Arrow->GetForwardVector(), 60.f)) //no hay cubo al lado
						{
							if (Pilar->EsquinaTopePilar->LanzarLineTrace(Arrow->GetForwardVector(), Habitacion->GetTamanioCube()))// hay cubo esquina en el otro extremo
							{
					
								FString QueArrowEs = Arrow->GetName();
								//UE_LOG(LogTemp, Warning, TEXT("xxxxxxxxxxxxxxxxxnombre arrow a usar: %s"), *s);
								APiezaCubo* Pieza = Fabrica->CreatePiezaCubo();
								Pieza->SetMaterialTerreno(3);
								Pieza->SetActorLocation(Arrow->GetComponentLocation());
								Pilar->AddPiezaViga(Pieza);
								Pieza->AttachToComponent(Root, FAttachmentTransformRules::KeepRelativeTransform, Root->GetAttachSocketName());
								UE_LOG(LogTemp, Warning, TEXT("            if linetrace true , *Arrow->GetName(): %s"), *Arrow->GetName());
								//if ((QueArrowEs == "ArrowArriba" && PilarPar % 2 == 0) || (QueArrowEs == "ArrowAdelante" && PilarPar % 2 == 0))
								if (PilarPar % 2 == 0)
								{
									PilaresAsignarPared.Emplace(Pieza); //Primer cubo de cada viga; Guardar en un vector para ponerle pared despues                                               //apuntar en direcion de la viga a grear, direccion de la cara de la esquina
									UE_LOG(LogTemp, Warning, TEXT("               if (QueArrowEs == ArrowArriba && PilarPar % 2 == 0) - cont %i, Pilar->GetName(): %s"), cont, *Pilar->GetName());
									cont++;
									UE_LOG(LogTemp, Warning, TEXT("               // Que Pieza Viga Es: %s"), *Pieza->GetName());
								}
								
								
								//UE_LOG(LogTemp, Warning, TEXT("crear vigas EsquinaTopePilar - PilaresAsignarPared.Num(): %i, cont: %i"), PilaresAsignarPared.Num(), cont);
								while (!Pieza->LanzarLineTrace(Pieza->GetArrowMap()[QueArrowEs]->GetForwardVector(), 60.f))
								{
									APiezaCubo* PiezaN = Fabrica->CreatePiezaCubo();
									PiezaN->SetMaterialTerreno(3);
									Pilar->AddPiezaViga(PiezaN);
									PiezaN->SetActorLocation(Pieza->GetArrowMap()[QueArrowEs]->GetComponentLocation());
									PiezaN->AttachToComponent(Root, FAttachmentTransformRules::KeepRelativeTransform, Root->GetAttachSocketName());
									Pieza = PiezaN;
								}
								
							}
						}
						//UE_LOG(LogTemp, Warning, TEXT("   //*********fin for: crear vigas EsquinaTopePilar QuePilarEs: %s, PilarPar: %i"), *Pilar->GetName(), PilarPar);
					}
					//UE_LOG(LogTemp, Warning, TEXT("   //*********fin for: crear vigas EsquinaTopePilar "));
					//
					//for (auto& pilar : PilaresAsignarPared)
					//{
					//	UE_LOG(LogTemp, Warning, TEXT("        mini for Pilares apieza : % s"), *pilar->GetName());
					//}


					PilarPar++;
					//UE_LOG(LogTemp, Warning, TEXT("***fin for: crear vigas EsquinaBasePilar - QuePilarEs: %s, PilarPar: %i"), *Pilar->GetName(), PilarPar);
				}


				//UE_LOG(LogTemp, Warning, TEXT("   inicio Agregar Paredes  forB xxxxxxxxxxxxxxxxxxxxxXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX"));
				//Agregar Paredes
				int32 contAgregarPared = 0;

				//verificar cada viga y generar cubo pared root
				for (auto& PiezaViga : PilaresAsignarPared) // for 8
				{
					//UE_LOG(LogTemp, Warning, TEXT("      forB: Agregar Paredes - Que Pieza Viga Es: %s, cont for AgregarPared: %i"),  *PiezaViga->GetName(), contAgregarPared);
					contAgregarPared++;
					int32 contCarasAsignarPared = 0;
					TArray<UArrowComponent*> PosisionesDisponibles;
					for (auto& Arrow : PiezaViga->Arrows) // for 9
					{
						//UE_LOG(LogTemp, Warning, TEXT("         for1 de forB Agregar Paredes "));
						if (!PiezaViga->LanzarLineTrace(Arrow->GetForwardVector(), 60.f)) //no hay cubo al lado
						{
							if (PiezaViga->LanzarLineTrace(Arrow->GetForwardVector(), Habitacion->GetTamanioCube()-30.f))// hay cubo esquina en el otro extremo
							{
								contCarasAsignarPared++;
								FString s = Arrow->GetName();
								//cubo root
								APiezaCubo* Pieza = Fabrica->CreatePiezaCubo();  //semilla pared
								Pieza->SetActorLocation(Arrow->GetComponentLocation());
								Pieza->AttachToComponent(Root, FAttachmentTransformRules::KeepRelativeTransform, Root->GetAttachSocketName());
								//UE_LOG(LogTemp, Warning, TEXT("            padre PiezaViga->GetName(): %s, Que Pieza pared raiz es: %s, cara arrow: %s"), *PiezaViga->GetName(), *Pieza->GetName(), *s);
								Piezas.Emplace(Pieza); //semilla pared
							}
						}
					}
					
				}
				
				//for (auto& piezas : PiezasPendientes)
				//{
				//	UE_LOG(LogTemp, Warning, TEXT("            pieza pendiente?: %s"), *piezas.Key->GetActorLabel());
				//}

				GenerarPared(Habitacion);
				Piezas.Empty();
				PiezasPendientes.Empty();
				PilaresAsignarPared.Empty();
				//UE_LOG(LogTemp, Warning, TEXT("fin for0xxxxxxxxxxxxxxxxxxxxx"));
			}
		}
	}
	
}


/*

*/
void UFuncionOnda::GenerarPared(UHabitacion* InHabitacion)
{
	UE_LOG(LogTemp, Warning, TEXT("Piezas pendientes %i"), Piezas.Num());
	int32 cont0 = 1;

	while (Contador())
	{
		TArray<APiezaCubo*> PiezasPosicionesDisponibles = Piezas;

		if (PiezasPosicionesDisponibles.Num() > 0)
		{
			//for (auto& piezas : PiezasPendientesTemporal)
			for (auto& piezas : PiezasPosicionesDisponibles)
			{
				UE_LOG(LogTemp, Warning, TEXT(" for (auto& piezas : PiezasPendientesTemporal): %s"), *piezas->GetActorLabel());
				int32 cont = 1;
				FString NombrePadre = (FString)(piezas->GetActorLabel());
				cont0++;
				//if (piezas.Num())
				//{
					//uArrow                    //array
					for (auto& ArrowCoordinate : piezas->Arrows)// recorrer todas las caras del cubo pared root
					{
						cont++;			
						//si una cara no tiene otro cubo a su lado y si hay una viga a listancia designada: crear cubo pared frente a la cara en cuestion
						if (!piezas->LanzarLineTrace(ArrowCoordinate->GetForwardVector(), 60.f) && piezas->LanzarLineTrace(ArrowCoordinate->GetForwardVector(), InHabitacion->GetTamanioCube() - 90))
						{														
							//crear bloque pared
							APiezaCubo* NewPieza = Fabrica->CreatePiezaCubo();

							Piezas.Emplace(NewPieza);
							//NewPieza->AttachToComponent(Root, FAttachmentTransformRules::KeepRelativeTransform, Root->GetAttachSocketName());
							NewPieza->AttachToActor(piezas, FAttachmentTransformRules::KeepRelativeTransform, Root->GetAttachSocketName());
						
							//ubicar nuevo cubo en las coordenadas del arrow cubo root
							NewPieza->SetActorLocation(ArrowCoordinate->GetComponentLocation());

							FString a = NewPieza->GetActorLabel();
							
							int32 b = 10;	
						}
					}
				Piezas.Remove(piezas);
			}
			PiezasPosicionesDisponibles.Empty();
		}
	}	
}



/*

*/
void UFuncionOnda::FactoryPiezasLandscape()
{
	Terrenos.Emplace(Fabrica->CreateTerreno());

	//agregar suelo
	// 
	// insertar bloque pasto raiz, solo puede tener otros bloques pasto como vecinos
	// incertar los bloques pasto vecionos de la raiz
	 
	//insertar bloque tierra raiz
	//solo puede tener en su perimetro otro cubo tierra
	//los bloques tierra pueden tener vecinos tierra 

	//un bloque raiz tierra puede ser vecino de un bloque raiz pasto

	//un bloque tierra puede ser veciono de otros bloques tierra 

	for (auto& Terreno : Terrenos)
	{




		//***generar coordenadas spawn bloque root***

		RandX += 50;//posicion inicial (x, y) donde spanea el terreno con cesped
		RandY += 50
			;
		int32 Distancia = 100; //tamaño total del terreno incluido el agua.
		//crear pieza tierra o pasto o agua o arena al azar??? solo cambiar el material???
		APiezaCubo* NewPiezaRoot = Fabrica->CreatePiezaCubo();
		NewPiezaRoot->SetMaterialTerreno(0);
		NewPiezaRoot->SetActorLocation(FVector(Distancia*RandX,Distancia*RandY,30));
		//NewPiezaRoot->SetActorLocation(FVector(0, 0 , 30));
		Terreno->vector2D[RandX][RandY] = NewPiezaRoot;  //posiciona la primera pieza (raiz)  en la matris 2D


		//Terreno->PiezasLandscape.Emplace(NewPiezaRoot);//piezas pendiente asignar vecino
		//UE_LOG(LogTemp, Warning, TEXT("Name NewPiezaRoot: %s"), *NewPiezaRoot->GetName());
		//UE_LOG(LogTemp, Warning, TEXT("Randx: %i, RandY: %i"),RandX, RandY);
		//UE_LOG(LogTemp, Warning, TEXT("Distancia*Randx: %i, Distancia*RandY: %i"), Distancia * RandX, Distancia * RandY);
		//if(PiezaTerreno)





		for (auto& Arrow : NewPiezaRoot->Arrows)// ***spawnear bloques alrededor de la raiz***
		{
			if (!NewPiezaRoot->LanzarLineTrace(Arrow->GetForwardVector(), 60.f) && (!("ArrowArriba" == Arrow->GetName()) && !("ArrowAbajo" == Arrow->GetName())) )  //si al lanzar el linetrace no detecta un obstacula y no es flecha arriba y no es flecha abajo.
			{
				if ((int32)Arrow->GetComponentLocation().X / Distancia >= 0 && (int32)Arrow->GetComponentLocation().X / Distancia < 100 && (int32)Arrow->GetComponentLocation().Y / Distancia >= 0 &&  (int32)Arrow->GetComponentLocation().Y / Distancia < 100)//no salirse de los limites de la matris vector2D
				{
					APiezaCubo* NewPieza = Fabrica->CreatePiezaCubo();
					NewPieza->SetActorLocation(Arrow->GetComponentLocation());
					NewPieza->SetMaterialTerreno(0);
					Terreno->PiezasPendienteVecinos.Emplace(NewPieza);  //todas las piezas que esten en este array estan pendientes de asignarles un cubo en cada cara pendiente.


					//*FVector dc = NewPieza->DesplazarCoordenadas(Arrow->GetName());
					//*Terreno->vector2D[RandX + (int32)dc.X][RandY + (int32)dc.Y] = NewPieza;
					//*FVector TestCoordenadas = Arrow->GetComponentLocation();
					//UE_LOG(LogTemp, Warning, TEXT("******nuevo ciclo for NewPiezaRoot->Arrows*****************"), );
					//UE_LOG(LogTemp, Warning, TEXT("   Name NewPiezaRoot: %s"), *NewPiezaRoot->GetName());
					//UE_LOG(LogTemp, Warning, TEXT("   Arrow Root coord, X: %f, Y: %f, Z: %f"), TestCoordenadas.X, TestCoordenadas.Y, TestCoordenadas.Z);
					//UE_LOG(LogTemp, Warning, TEXT("   Randx: %i, RandY: %i"), RandX, RandY);
					//UE_LOG(LogTemp, Warning, TEXT("   Distancia*Randx: %i, Distancia*RandY: %i"), Distancia * RandX, Distancia * RandY);
					//*FVector TestCoordenadas1 = NewPieza->GetActorLocation();
					//UE_LOG(LogTemp, Warning, TEXT("   Name NewPieza Vecina: %s"), *NewPieza->GetName());
					//UE_LOG(LogTemp, Warning, TEXT("   NewPieza vecina coord, X: %f, Y: %f, Z: %f"), TestCoordenadas1.X, TestCoordenadas1.Y, TestCoordenadas1.Z);
					//UE_LOG(LogTemp, Warning, TEXT("   Randx: %i, RandY: %i"), RandX + (int32)dc.X, RandY + (int32)dc.Y);
					//UE_LOG(LogTemp, Warning, TEXT("   Distancia*Randx: %i, Distancia*RandY: %i"), Distancia * RandX, Distancia * RandY);
				}
			}
		}



		//Contar = FMath::RandRange(10, 30); //tamaño de la bahia cubos con material pasto tipo = 0
		while (Contador()) 
		{
			TArray<APiezaCubo*> PiezaPendienteTemporal = Terreno->PiezasPendienteVecinos;// copia temporal del array
			Terreno->PiezasPendienteVecinos.Empty(); //vaciar array
			for (auto& PiezaPendienteVecino : PiezaPendienteTemporal)
			{
				for (auto& ArrowPieza : PiezaPendienteVecino->Arrows)
				{
					if (!PiezaPendienteVecino->LanzarLineTrace(ArrowPieza->GetForwardVector(), 60.f) && (!("ArrowArriba" == ArrowPieza->GetName()) && !("ArrowAbajo" == ArrowPieza->GetName())))
					{
						if ((int32)ArrowPieza->GetComponentLocation().X / Distancia >= 0 && (int32)ArrowPieza->GetComponentLocation().X / Distancia < 100 && (int32)ArrowPieza->GetComponentLocation().Y / Distancia >= 0 && (int32)ArrowPieza->GetComponentLocation().Y / Distancia < 100)//no salirse de los limites de la matris vector2D
						{
							APiezaCubo* NewPieza = Fabrica->CreatePiezaCubo();
							NewPieza->SetActorLocation(ArrowPieza->GetComponentLocation());
							NewPieza->SetMaterialTerreno(0);
							Terreno->PiezasPendienteVecinos.Emplace(NewPieza);
							FVector TestCoordenadas1 = NewPieza->GetActorLocation();
							Terreno->vector2D[(int32)(TestCoordenadas1.X / Distancia)][(int32)(TestCoordenadas1.Y / Distancia)] = NewPieza;

							//UE_LOG(LogTemp, Warning, TEXT("******nuevo ciclo for 2 PiezaPendienteTemporal*****************"), );
							//UE_LOG(LogTemp, Warning, TEXT("   Name NewPieza Vecina: %s"), *NewPieza->GetName());
							//UE_LOG(LogTemp, Warning, TEXT("   NewPieza vecina coord, X: %f, Y: %f, Z: %f"), TestCoordenadas1.X, TestCoordenadas1.Y, TestCoordenadas1.Z);
							//UE_LOG(LogTemp, Warning, TEXT("   rrowPieza->GetComponentLocation(), X: %f, Y: %f, Z: %f"), ArrowPieza->GetComponentLocation().X, ArrowPieza->GetComponentLocation().Y, ArrowPieza->GetComponentLocation().Z);
							FVector dc = NewPieza->DesplazarCoordenadas(ArrowPieza->GetName());
							//UE_LOG(LogTemp, Warning, TEXT("   Randx: %i, RandY: %i"), (int32)(TestCoordenadas1.X / Distancia), (int32)(TestCoordenadas1.Y / Distancia));
							//UE_LOG(LogTemp, Warning, TEXT("   TestCoordenadas1.X / Distancia: %i, TestCoordenadas1.Y / Distancia: %i"), TestCoordenadas1.X / (float)Distancia, TestCoordenadas1.Y / (float)Distancia);
						}					
					}
				}
			}
			
			PiezaPendienteTemporal.Empty();
		}


		//Contar = FMath::RandRange(5, 30);  //controla grosor de la playa(cubos con material arena tipo = 1 )
		while (Contador())
		{
			TArray<APiezaCubo*> PiezaPendienteTemporal = Terreno->PiezasPendienteVecinos;
			Terreno->PiezasPendienteVecinos.Empty();
			for (auto& PiezaPendienteVecino : PiezaPendienteTemporal)
			{
				for (auto& ArrowPieza : PiezaPendienteVecino->Arrows)
				{
					if (!PiezaPendienteVecino->LanzarLineTrace(ArrowPieza->GetForwardVector(), 60.f) && (!("ArrowArriba" == ArrowPieza->GetName()) && !("ArrowAbajo" == ArrowPieza->GetName())))
					{
						if ((int32)ArrowPieza->GetComponentLocation().X / Distancia >= 0 && (int32)ArrowPieza->GetComponentLocation().X / Distancia < 100 && (int32)ArrowPieza->GetComponentLocation().Y / Distancia >= 0 && (int32)ArrowPieza->GetComponentLocation().Y / Distancia < 100)//no salise de los limites de la matris vector2D
						{
							APiezaCubo* NewPieza = Fabrica->CreatePiezaCubo();
							NewPieza->SetActorLocation(ArrowPieza->GetComponentLocation());
							NewPieza->SetMaterialTerreno(1);
							Terreno->PiezasPendienteVecinos.Emplace(NewPieza);
							FVector TestCoordenadas1 = NewPieza->GetActorLocation();
							Terreno->vector2D[(int32)(TestCoordenadas1.X / Distancia)][(int32)(TestCoordenadas1.Y / Distancia)] = NewPieza;

							UE_LOG(LogTemp, Warning, TEXT("******nuevo ciclo for 2 PiezaPendienteTemporal*****************"), );
							UE_LOG(LogTemp, Warning, TEXT("   Name NewPieza Vecina: %s"), *NewPieza->GetName());
							UE_LOG(LogTemp, Warning, TEXT("   NewPieza vecina coord, X: %f, Y: %f, Z: %f"), TestCoordenadas1.X, TestCoordenadas1.Y, TestCoordenadas1.Z);
							UE_LOG(LogTemp, Warning, TEXT("   rrowPieza->GetComponentLocation(), X: %f, Y: %f, Z: %f"), ArrowPieza->GetComponentLocation().X, ArrowPieza->GetComponentLocation().Y, ArrowPieza->GetComponentLocation().Z);
							FVector dc = NewPieza->DesplazarCoordenadas(ArrowPieza->GetName());
							UE_LOG(LogTemp, Warning, TEXT("   Randx: %i, RandY: %i"), (int32)(TestCoordenadas1.X / Distancia), (int32)(TestCoordenadas1.Y / Distancia));
							UE_LOG(LogTemp, Warning, TEXT("   TestCoordenadas1.X / Distancia: %i, TestCoordenadas1.Y / Distancia: %i"), TestCoordenadas1.X / (float)Distancia, TestCoordenadas1.Y / (float)Distancia);
						}
					}
				}
			}

			PiezaPendienteTemporal.Empty();
		}


		//Contar = 10;// FMath::RandRange(20, 100);
		//while (Contador() && Terreno->PiezasPendienteVecinos.Num() > 0)
		while (Terreno->PiezasPendienteVecinos.Num() > 0)  //genera los cubos restantes con material agua tipo = 2
		{
			TArray<APiezaCubo*> PiezaPendienteTemporal = Terreno->PiezasPendienteVecinos;
			Terreno->PiezasPendienteVecinos.Empty();
			for (auto& PiezaPendienteVecino : PiezaPendienteTemporal)
			{
				for (auto& ArrowPieza : PiezaPendienteVecino->Arrows)
				{
					if (!PiezaPendienteVecino->LanzarLineTrace(ArrowPieza->GetForwardVector(), 60.f) && (!("ArrowArriba" == ArrowPieza->GetName()) && !("ArrowAbajo" == ArrowPieza->GetName())))
					{
						if ((int32)ArrowPieza->GetComponentLocation().X / Distancia >= 0 && (int32)ArrowPieza->GetComponentLocation().X / Distancia < 100 && (int32)ArrowPieza->GetComponentLocation().Y / Distancia >= 0 && (int32)ArrowPieza->GetComponentLocation().Y / Distancia < 100)//no salirse de los limites de la matris vector2D
						{
							APiezaCubo* NewPieza = Fabrica->CreatePiezaCubo();
							NewPieza->SetActorLocation(ArrowPieza->GetComponentLocation());
							NewPieza->SetMaterialTerreno(2);
							Terreno->PiezasPendienteVecinos.Emplace(NewPieza);
							FVector TestCoordenadas1 = NewPieza->GetActorLocation();
							Terreno->vector2D[(int32)(TestCoordenadas1.X / Distancia)][(int32)(TestCoordenadas1.Y / Distancia)] = NewPieza;

							UE_LOG(LogTemp, Warning, TEXT("******nuevo ciclo for 2 PiezaPendienteTemporal*****************"), );
							UE_LOG(LogTemp, Warning, TEXT("   Name NewPieza Vecina: %s"), *NewPieza->GetName());
							UE_LOG(LogTemp, Warning, TEXT("   NewPieza vecina coord, X: %f, Y: %f, Z: %f"), TestCoordenadas1.X, TestCoordenadas1.Y, TestCoordenadas1.Z);
							UE_LOG(LogTemp, Warning, TEXT("   rrowPieza->GetComponentLocation(), X: %f, Y: %f, Z: %f"), ArrowPieza->GetComponentLocation().X, ArrowPieza->GetComponentLocation().Y, ArrowPieza->GetComponentLocation().Z);
							FVector dc = NewPieza->DesplazarCoordenadas(ArrowPieza->GetName());
							UE_LOG(LogTemp, Warning, TEXT("   Randx: %i, RandY: %i"), (int32)(TestCoordenadas1.X / Distancia), (int32)(TestCoordenadas1.Y / Distancia));
							UE_LOG(LogTemp, Warning, TEXT("   TestCoordenadas1.X / Distancia: %i, TestCoordenadas1.Y / Distancia: %i"), TestCoordenadas1.X / (float)Distancia, TestCoordenadas1.Y / (float)Distancia);
						}
					}
				}
			}

			PiezaPendienteTemporal.Empty();
		}
	}

}
//void UFuncionOnda::ColapsarFuncionOnda(UWorld* RefWorld, AGrid* InRefOwningGrid, AFabricaInmueble* InFabrica)



void UFuncionOnda::GenerarViaVehicular()
{
	Contar = 9;

	

	UPlataformaVial* NewPlataforma = Fabrica->CreatePlataformaVial();
	USegmentoVial* NewSegmentoVial = Fabrica->CreateSegmentoVial();
	URoadLinkedList* NewRoadLinkedList = Fabrica->CreateRoadLinkedList();
	UNodeRoad* NewNodeRoadRoot = Fabrica->CreateNodeRoad();

	ATriadaVial* NewTriadaVialRoot = Fabrica->CreateTriada();

	//crear 3 piezas para asignar a la triada root
	//GenerarPiezas(ActorToSpawn,APiezaExagono);
	//{
	APieza* NewCalzadaRoot = World->GetWorld()->SpawnActor<APiezaExagono>(APiezaExagono::StaticClass(),FVector(0.f, 0.f, -20.f), FRotator(0.f, 0.f, 0.f)); //Polimorfismo
	APieza* NewBermaIzquierdaRoot = World->GetWorld()->SpawnActor<APiezaExagono>(ActorToSpawn, FVector(0.f, 0.f, -20.f), FRotator(0.f, 0.f, 0.f));//polymorphism
	APieza* NewBermaDerechaRoot = World->GetWorld()->SpawnActor<APiezaExagono>(ActorToSpawn, FVector(0.f, 0.f, -20.f), FRotator(0.f, 0.f, 0.f));//Fabrica->CreateExagono();
	//}
	NewCalzadaRoot->SetMaterial(0,0,0);
	NewBermaIzquierdaRoot->SetMaterial(1,1,1);
	NewBermaDerechaRoot->SetMaterial(1,1,1);

	//NewCalzadaRoot->SetActorLocation(FVector(0,0,0));
	//  NewCalzadaRoot->GetRoot()->AddRelativeLocation(FVector(0, 0, 0));
	//if (DireccionVia.Num() < 1)
	//{
		DireccionVia.Emplace(TEXT("ArrowFrontal"));
		DireccionVia.Emplace(TEXT("ArrowAtrasDerecho"));
		DireccionVia.Emplace(TEXT("ArrowAtrasIzquierdo"));
	//}
	
	//GetArrowMap()[DireccionVia[2]]->GetComponentLocation())
	//if (DireccionVia.Num() >= 3)
	//{
		NewBermaIzquierdaRoot->SetActorLocation(NewCalzadaRoot->GetArrowMap()[DireccionVia[2]]->GetComponentLocation());
		NewBermaDerechaRoot->SetActorLocation(NewCalzadaRoot->GetArrowMap()[DireccionVia[1]]->GetComponentLocation());
	//}
	
	//NewBermaIzquierdaRoot->SetActorLocation(NewCalzadaRoot->ArrowIzquierda->GetComponentLocation());
	//NewBermaDerechaRoot->SetActorLocation(NewCalzadaRoot->ArrowDerecha->GetComponentLocation());

	NewBermaIzquierdaRoot->SetActorLocation({0,0,0});
	NewBermaDerechaRoot->SetActorLocation({0,0,0});

	NewPlataforma->SegmentosViales.Emplace(NewSegmentoVial);
	NewSegmentoVial->RoadList = NewRoadLinkedList;
	NewRoadLinkedList->Head = NewNodeRoadRoot;
	NewNodeRoadRoot->Triada = NewTriadaVialRoot;

	NewTriadaVialRoot->Calzada = NewCalzadaRoot;
	NewTriadaVialRoot->BermaIzquierda = NewBermaIzquierdaRoot;
	NewTriadaVialRoot->BermaDerecha = NewBermaDerechaRoot;

	NewRoadLinkedList->Head = NewNodeRoadRoot;

	ContadorTriadaCurba =  FMath::RandRange(10, 20); //RandX = FMath::RandRange(0, 99); 
	/*asignar en un array los tres tipos de triada, recta o curba */
	
	/*Plataforma Vial Codo curba*/
	//DireccionVia.Add(TEXT("ArrowFrontal"));
	//DireccionVia.Add(TEXT("ArrowFrontalIzquierdo"));
	//DireccionVia.Add(TEXT("ArrowFrontalDerecho"));

	 //RandY = FMath::RandRange(0, 99);
	//FVector(Distancia * RandX, Distancia * RandY, 30)
	if (DireccionVia.Num() >= 3)
	{
		DireccionVia[0] = (TEXT("ArrowFrontal"));
		DireccionVia[1] = (TEXT("ArrowFrontalDerecho"));
		DireccionVia[2] = (TEXT("ArrowFrontalIzquierdo"));
	}
	int32 IzqDer = 1;
	/*While generar plataforma vial recta*/
	
	UE_LOG(LogTemp, Warning, TEXT("CONTA antes del while: % d"), Contar);
	while (Contador())
	{
		UE_LOG(LogTemp, Warning, TEXT("While generar plataforma vial rect************************************************************************************************************"));
		/*crear una pieza exagono, asignarla como calzada raiz en la pocicion (0,0,0)
		crear dos pieza adyacente a la pieza raiz, posicionandolas  a la izquierda(ArrowAtrasIzquierda) y derecha(ArrowAtrasDerecha) como berma de la calzada,
		asignar los tres exagonos a una UTriadaVial, la triada se asigna en un nodo UNodeRoad,se crea una lista enlazada URoadLinkedList y se le asigna todos
		los nodos creados con sus respectivas triadas con exagonos, se crea USegmentoVial y se le asigna las listas enlazadas creadas,se crea UPlataformaVial
		y se le asigna los segmentos viales creados.*/
		//int32 Distancia = 101;

		
		

		UE_LOG(LogTemp, Warning, TEXT("Contar en while : % d"), Contar);

		if (Contar % 10 == 0 && Contar > 0)
		{
			//NuevaDireccion();
			UE_LOG(LogTemp, Warning, TEXT("***XXX** if (Contar Mod 10 == 0 && Contar > 0)::CONTAR: % d, ContarMod10: %d"), Contar, Contar % 10);
		}
		if (Contar % 11 == 0 && Contar > 0)
		{
			//NuevaDireccion();
			UE_LOG(LogTemp, Warning, TEXT("***XXX** if (Contar Mod 11 == 0 && Contar > 0)::CONTAR: % d, ContarMod10: %d"), Contar, Contar % 11);
		}
		if (Contar % 12 == 0 && Contar > 0)
		{
			//NuevaDireccion();
			UE_LOG(LogTemp, Warning, TEXT("***XXX** if (Contar Mod 12 == 0 && Contar > 0)::CONTAR: % d, ContarMod10: %d"), Contar, Contar % 12);
		}
		

		//crear exagonos
		UE_LOG(LogTemp, Warning, TEXT("LINE 728: ANTES DEL IF, ArrowMap.Num():  %d"), NewRoadLinkedList->Head->Triada->Calzada->GetArrowMap().Num());
		if (NewRoadLinkedList->Head->Triada->Calzada->GetArrowMap().Num() > 0)
		{ 
			if(NewRoadLinkedList->Head->Triada->Calzada->GetArrowMap()[DireccionVia[0]] != nullptr && NewRoadLinkedList->Head->Triada->Calzada->GetArrowMap()[DireccionVia[1]] != nullptr && NewRoadLinkedList->Head->Triada->Calzada->GetArrowMap()[DireccionVia[2]] != nullptr)
			{ 
				UE_LOG(LogTemp, Warning, TEXT("funcion onda LINE 733: ArrowMap.Num() == 0, CONTAR:  %d"), Contar);
				//crear triada
				ATriadaVial* NewTriadaVial = Fabrica->CreateTriada();
				NewTriadaVial->rotacionCalzada = RotacionCalzada;
				
				if (!NewRoadLinkedList->Head->Triada->Calzada->LanzarLineTrace(NewRoadLinkedList->Head->Triada->Calzada->GetArrowMap()[DireccionVia[0]]->GetForwardVector(), 1000.f) )
				{
				
					UE_LOG(LogTemp, Warning, TEXT("segundo If(! LanzarLineTrace) : no hay nada al frente de la calzada % d"), Contar);
					APiezaExagono* NewCalzada = Fabrica->CreateExagono();
					if(NewCalzada != nullptr)
					{ 
						UE_LOG(LogTemp, Warning, TEXT("segundo If(NewCalzada != nullptr) : calzada creada % d"), Contar);
						NewCalzada->SetMaterial(0, 0, 0);
						NewTriadaVial->Calzada = NewCalzada;    //exagonos asignados a una triada
						NewCalzada->SetActorLocation(NewRoadLinkedList->Head->Triada->Calzada->GetArrowMap()[DireccionVia[0]]->GetComponentLocation()); //arrow frontal es una recta // arrow derecho o izquierdo curba
						NewCalzada->SetActorRotation(FRotator(0, NewTriadaVial->rotacionCalzada, 0));
					}
				
					if (!NewRoadLinkedList->Head->Triada->Calzada->LanzarLineTrace(NewRoadLinkedList->Head->Triada->Calzada->GetArrowMap()[DireccionVia[1]]->GetForwardVector(), 1000.f))
					{
						APiezaExagono* NewBermaIzquierda = Fabrica->CreateExagono();
						if (NewBermaIzquierda != nullptr)
						{
							NewBermaIzquierda->SetMaterial(1, 1, 0);
							NewTriadaVial->BermaIzquierda = NewBermaIzquierda;
							NewBermaIzquierda->SetActorLocation(NewRoadLinkedList->Head->Triada->Calzada->GetArrowMap()[DireccionVia[1]]->GetComponentLocation());
							NewBermaIzquierda->SetActorRotation(FRotator(0, NewTriadaVial->rotacionCalzada, 0));
						}
					}
					if (!NewRoadLinkedList->Head->Triada->Calzada->LanzarLineTrace(NewRoadLinkedList->Head->Triada->Calzada->GetArrowMap()[DireccionVia[2]]->GetForwardVector(), 1000.f))
					{
						APiezaExagono* NewBermaDerecha = Fabrica->CreateExagono();
				
						if (NewBermaDerecha != nullptr)
						{
				
							NewBermaDerecha->SetMaterial(1, 0, 1);
							//asignar a la triada los tres exagonos
							NewTriadaVial->BermaDerecha = NewBermaDerecha;
							NewBermaDerecha->SetActorLocation(NewRoadLinkedList->Head->Triada->Calzada->GetArrowMap()[DireccionVia[2]]->GetComponentLocation());
							NewBermaDerecha->SetActorRotation(FRotator(0, NewTriadaVial->rotacionCalzada, 0));
						}
					}
				}
				else 
				{
					Contar = 0;
					UE_LOG(LogTemp, Warning, TEXT("else : segundo If( LanzarLineTrace es true)  "));
				}
				
				//posicionar nuevos exagonos en las coordenadas de los componentes flecha  de los exagonos anteriores(asignados en la cabeza de la lista dinamica) de la iteracion en curso
				
				//crear nodo y asignarlo a lista vial
				UNodeRoad* NewNodeRoad = Fabrica->CreateNodeRoad(); //crear nodo
				NewNodeRoad->Siguiente = NewRoadLinkedList->Head;   //la lista de nodos es asignado a siguiente
				NewRoadLinkedList->Head = NewNodeRoad;				//el nuevo nodo se aigna como la cabeza de la lista
				NewNodeRoad->Triada = NewTriadaVial; //triada guardada en un nodo

			}
		}
		
		
		
		

	}


	

}








void UFuncionOnda::GenerarInmueble()
{
	//Separar cubos

}
void UFuncionOnda::MoverPiezas()
{
	//APiezaCubo* temvector2D[100];
	////APieza* tempieza;
	//for (int32 n = 0; n < 10; n++)
	//{
	//	for (int32 i = 0; i < 100; i++) {
	//		for (int32 j = 0; j < 100; j++) {
	//			if (i == 0)
	//			{
	//				temvector2D[j] = Terrenos[0]->vector2D[i][j];
	//			}
	//			else if (i > 0 && i < 99)
	//			{
	//				//tempieza = Terrenos[0]->vector2D[i][j];
	//				Terrenos[0]->vector2D[i][j]->SetActorLocation(Terrenos[0]->vector2D[i - 1][j]->GetActorLocation());
	//				Terrenos[0]->vector2D[i - 1][j] = Terrenos[0]->vector2D[i][j];
	//			}
	//			else if (i == 99)
	//			{
	//				Terrenos[0]->vector2D[i][j] = temvector2D[j];
	//			}
	//		}
	//	}
	//}
}
int32 UFuncionOnda::Contador()
{
	if (Contar > 0)
		return Contar--;

	return Contar;
}

void UFuncionOnda::NuevaDireccion()
{
	RandD = FMath::RandRange(0, 1);//0 derecha -60grados // 1: izquierda +60grados
	TArray<int32> TemEstado = PosibleDirecion[RandD];              //CERO   //UNO
	DireccionVia[TemEstado[0]] = (TEXT("ArrowFrontal"));           //1      //2     
	DireccionVia[TemEstado[1]] = (TEXT("ArrowFrontalIzquierdo"));  //2      //0
	DireccionVia[TemEstado[2]] = (TEXT("ArrowFrontalDerecho"));    //0      //1
	
	if(RandD==1)
	{
		RotacionCalzada += 60;
	}else
	if (RandD == 0)
	{
		RotacionCalzada -= 60;
	}
	
}


void UFuncionOnda::GenerarPlataformaContinental()
{
	PlataformasContinental.Emplace(Fabrica->CreatePlataformaContinental());

	Terrenos.Emplace(Fabrica->CreateTerreno());

	//agregar suelo
	// 
	// insertar bloque pasto raiz, solo puede tener otros bloques pasto como vecinos
	// incertar los bloques pasto vecionos de la raiz

	//insertar bloque tierra raiz
	//solo puede tener en su perimetro otro cubo tierra
	//los bloques tierra pueden tener vecinos tierra 

	//un bloque raiz tierra puede ser vecino de un bloque raiz pasto

	//un bloque tierra puede ser veciono de otros bloques tierra 

	//for (auto& Terreno : Terrenos)
	//{
	//
	//
	//
	//
	//	//***generar coordenadas spawn bloque root***
	//
	//	int32 TamX = 99;//posicion inicial (x, y) donde spanea el terreno con cesped
	//	int32 TamY = 99;
	//		
	//	int32 Distancia = 100; //tamaño total del terreno incluido el agua.
	//	//crear pieza tierra o pasto o agua o arena al azar??? solo cambiar el material???
	//	APieza* NewPiezaRoot = Fabrica->CreatePieza();
	//	NewPiezaRoot->SetMaterialTerreno(0);
	//	TamX = PlataformasContinental[0]->Localidades[0]->Barrios[0]->Cuadras[0]->FronterasCuadras[0].CoordenadaInicial.X;
	//	TamY = PlataformasContinental[0]->Localidades[0]->Barrios[0]->Cuadras[0]->FronterasCuadras[0].CoordenadaInicial.Y;
	//
	//
	//	NewPiezaRoot->SetActorLocation(FVector(TamX, TamY, 30));
	//
	//	//NewPiezaRoot->SetActorLocation(FVector(0, 0 , 30));
	//	Terreno->vector2D[TamX][TamY] = NewPiezaRoot;  //posiciona la primera pieza (raiz)  en la matris 2D
	//}
	int32 Contador = 0;
	for (auto& Plataforma : PlataformasContinental)
	{
		for (auto& Localidad : Plataforma->Localidades)
		{
			for (auto& Barrio : Localidad->Barrios)
			{
				for (auto& Cuadra : Barrio->Cuadras)
				{
					for (auto& Frontera : Cuadra->FronterasCuadras)
					{
						APiezaCubo* NewPieza = Fabrica->CreatePiezaCubo();
						NewPieza->SetMaterialTerreno(0);

						if(Frontera.CoordenadaInicial.X / 60 <= 99 && Frontera.CoordenadaInicial.Y / 60 <= 99)
							Terrenos[0]->vector2D[Frontera.CoordenadaInicial.X / 60 ][Frontera.CoordenadaInicial.Y / 60] = NewPieza;

						//UE_LOG(LogTemp, Warning, TEXT(" Contador:Pieza:_ %d"), Contador);
						Contador++;
						//UE_LOG(LogTemp, Warning, TEXT(" Fronteras: Frontera.CoordenadaInicial.X:_ %d"), Frontera.CoordenadaInicial.X);
						//UE_LOG(LogTemp, Warning, TEXT(" Fronteras: Frontera.CoordenadaInicial.X:_ %d"), Frontera.CoordenadaInicial.Y);

						NewPieza->SetActorLocation(FVector(Frontera.CoordenadaInicial.X, Frontera.CoordenadaInicial.Y, 0));
					}					
				}
			}
		}
	}

}