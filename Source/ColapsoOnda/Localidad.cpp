// Fill out your copyright notice in the Description page of Project Settings.


#include "Localidad.h"
#include "Barrio.h"
#include "PlataformaContinental.h"

ULocalidad::ULocalidad()
{
	for (int32 i = 0; i < 4; i++)
	{	
		Frontera NewFrontera;

		NewFrontera.CoordenadaInicial.X = 0;
		NewFrontera.CoordenadaInicial.Y = 0;
		NewFrontera.CoordenadaFinal.X = 0;
		NewFrontera.CoordenadaFinal.Y = 0;

		FronterasLocalidades.Emplace(NewFrontera);
	}

	NumeroBarrios = 4;
	NumeroPuntos = 4;
	


	
}

void ULocalidad::SetTamanioLocalidad(int32 InTamanioLocalidadesX, int32 InTamanioLocalidadesY)
{
	TamanioLocalidadesX = InTamanioLocalidadesX;
	TamanioLocalidadesY = InTamanioLocalidadesY;

}

void ULocalidad::SetCoordenadasLocalidad(UPlataformaContinental* InPlataformaContinental, int32 InNumeroLocalidad)
{
	if (InPlataformaContinental != nullptr && FronterasLocalidades.Num() >= 4)
	{		
		//primera frotera				
		FronterasLocalidades[0].CoordenadaInicial.X = InPlataformaContinental->FronterasLocalidades[InNumeroLocalidad].Fronteras[0].CoordenadaInicialX;
		FronterasLocalidades[0].CoordenadaInicial.Y = InPlataformaContinental->FronterasLocalidades[InNumeroLocalidad].Fronteras[0].CoordenadaInicialY;
		FronterasLocalidades[0].CoordenadaFinal.X  =  InPlataformaContinental->FronterasLocalidades[InNumeroLocalidad].Fronteras[0].CoordenadaFinalX;
		FronterasLocalidades[0].CoordenadaFinal.Y  =  InPlataformaContinental->FronterasLocalidades[InNumeroLocalidad].Fronteras[0].CoordenadaFinalY;
										  									   
		//Segunda frote			  											   
		FronterasLocalidades[1].CoordenadaInicial.X = InPlataformaContinental->FronterasLocalidades[InNumeroLocalidad].Fronteras[1].CoordenadaInicialX;
		FronterasLocalidades[1].CoordenadaInicial.Y = InPlataformaContinental->FronterasLocalidades[InNumeroLocalidad].Fronteras[1].CoordenadaInicialY;
		FronterasLocalidades[1].CoordenadaFinal.X  =  InPlataformaContinental->FronterasLocalidades[InNumeroLocalidad].Fronteras[1].CoordenadaFinalX;
		FronterasLocalidades[1].CoordenadaFinal.Y  =  InPlataformaContinental->FronterasLocalidades[InNumeroLocalidad].Fronteras[1].CoordenadaFinalY;
										  									   
		//Tercer froter		  												   
		FronterasLocalidades[2].CoordenadaInicial.X = InPlataformaContinental->FronterasLocalidades[InNumeroLocalidad].Fronteras[2].CoordenadaInicialX;
		FronterasLocalidades[2].CoordenadaInicial.Y = InPlataformaContinental->FronterasLocalidades[InNumeroLocalidad].Fronteras[2].CoordenadaInicialY;
		FronterasLocalidades[2].CoordenadaFinal.X  =  InPlataformaContinental->FronterasLocalidades[InNumeroLocalidad].Fronteras[2].CoordenadaFinalX;
		FronterasLocalidades[2].CoordenadaFinal.Y  =  InPlataformaContinental->FronterasLocalidades[InNumeroLocalidad].Fronteras[2].CoordenadaFinalY;
										  									   
		//Cuarta froter		 												   
		FronterasLocalidades[3].CoordenadaInicial.X = InPlataformaContinental->FronterasLocalidades[InNumeroLocalidad].Fronteras[3].CoordenadaInicialX;
		FronterasLocalidades[3].CoordenadaInicial.Y = InPlataformaContinental->FronterasLocalidades[InNumeroLocalidad].Fronteras[3].CoordenadaInicialY;
		FronterasLocalidades[3].CoordenadaFinal.X  =  InPlataformaContinental->FronterasLocalidades[InNumeroLocalidad].Fronteras[3].CoordenadaFinalX;
		FronterasLocalidades[3].CoordenadaFinal.Y  =  InPlataformaContinental->FronterasLocalidades[InNumeroLocalidad].Fronteras[3].CoordenadaFinalY;
		//int32 ContadorLocalidad = 0;
		UE_LOG(LogTemp, Warning, TEXT("                                                                       NumeroLocalidad %d"), InNumeroLocalidad);
		//for (auto& Fronteras : InPlataformaContinental->FronterasLocalidades)
		//{
			int32 ContadorFrontera = 0;
			//UE_LOG(LogTemp, Warning, TEXT("Localidad %d"), ++ContadorLocalidad);
			for (auto& Frontera : FronterasLocalidades)
			{
				UE_LOG(LogTemp, Warning, TEXT("Frontera %d"), ++ContadorFrontera);
				UE_LOG(LogTemp, Warning, TEXT(" Fronteras Localidades"));
				UE_LOG(LogTemp, Warning, TEXT(" Fronteras: Frontera.CoordenadaInicial.X:_ %d"), Frontera.CoordenadaInicial.X);
				UE_LOG(LogTemp, Warning, TEXT(" Fronteras: Frontera.CoordenadaInicial.Y:_ %d"), Frontera.CoordenadaInicial.Y);
				UE_LOG(LogTemp, Warning, TEXT(" Fronteras: Frontera.CoordenadaFinal.X:_ %d"), Frontera.CoordenadaFinal.X);
				UE_LOG(LogTemp, Warning, TEXT(" Fronteras: Frontera.CoordenadaFinal.Y:_ %d"), Frontera.CoordenadaFinal.Y);
			}
		//}
		UE_LOG(LogTemp, Warning, TEXT(" "));
			//crear fronteras Barrios

	//calcular fronteras de los 4 barrios

	//crear fronteras para 4 Barrios
	//Barrio 1***************************************************************************************************************
	// ***********{(0, 0), (a, 0)}, {(a, 0), (a, b)}, {(a, b), (0, b)}, {(0, b), (0, 0)}      a=x/2 & b=y/2

	//frontera 1 Barrio 1 
	// {(0, 0), (a, 0)}        
		FronterasBarrio FronterasBarrios1;
		CoordenadasBarrio NuevaCoordenadasBarrio11;
		NuevaCoordenadasBarrio11.CoordenadaInicialX = FronterasLocalidades[0].CoordenadaInicial.X; //0; "60,3000"
		NuevaCoordenadasBarrio11.CoordenadaInicialY = FronterasLocalidades[0].CoordenadaInicial.Y; //0;          ------>     Fr Der
		NuevaCoordenadasBarrio11.CoordenadaFinalX = FronterasLocalidades[0].CoordenadaFinal.X; //a      "60,6000"
		NuevaCoordenadasBarrio11.CoordenadaFinalY = FronterasLocalidades[0].CoordenadaFinal.Y / 2; //0; fY-iY /2 +iY
		FronterasBarrios1.Fronteras.Emplace(NuevaCoordenadasBarrio11);

		//frontera 2 Barrio 1

		CoordenadasBarrio NuevaCoordenadasBarrio12;
		NuevaCoordenadasBarrio12.CoordenadaInicialX = NuevaCoordenadasBarrio11.CoordenadaFinalX;//a = x/2        ^
		NuevaCoordenadasBarrio12.CoordenadaInicialY = NuevaCoordenadasBarrio11.CoordenadaFinalY;//0                |
		NuevaCoordenadasBarrio12.CoordenadaFinalX = FronterasLocalidades[1].CoordenadaFinal.X / 2;  //a              |         Fr Sup 
		NuevaCoordenadasBarrio12.CoordenadaFinalY = FronterasLocalidades[1].CoordenadaFinal.Y / 2;  //b              |
		FronterasBarrios1.Fronteras.Emplace(NuevaCoordenadasBarrio12);

		//frontera 3 Barrio 1

		CoordenadasBarrio NuevaCoordenadasBarrio13;
		NuevaCoordenadasBarrio13.CoordenadaInicialX = NuevaCoordenadasBarrio12.CoordenadaFinalX;//a 
		NuevaCoordenadasBarrio13.CoordenadaInicialY = NuevaCoordenadasBarrio12.CoordenadaFinalY;//b            <--------   Fr Izq
		NuevaCoordenadasBarrio13.CoordenadaFinalX = FronterasLocalidades[2].CoordenadaFinal.X / 2;  //0
		NuevaCoordenadasBarrio13.CoordenadaFinalY = FronterasLocalidades[2].CoordenadaFinal.Y;  //b
		FronterasBarrios1.Fronteras.Emplace(NuevaCoordenadasBarrio13);

		//frontera 4 Barrio 1

		CoordenadasBarrio NuevaCoordenadasBarrio14;
		NuevaCoordenadasBarrio14.CoordenadaInicialX = NuevaCoordenadasBarrio13.CoordenadaFinalX;//0                  |
		NuevaCoordenadasBarrio14.CoordenadaInicialY = NuevaCoordenadasBarrio13.CoordenadaFinalY;//b                |       Fr  Inf
		NuevaCoordenadasBarrio14.CoordenadaFinalX = NuevaCoordenadasBarrio11.CoordenadaInicialX;  //0                  |
		NuevaCoordenadasBarrio14.CoordenadaFinalY = NuevaCoordenadasBarrio11.CoordenadaInicialY;  //0                  v
		FronterasBarrios1.Fronteras.Emplace(NuevaCoordenadasBarrio14);

		FronterasBarrios.Emplace(FronterasBarrios1);

		//Barrio 2*******************************************************************************************************************
		//************{(a, 0), (x, 0)}, {(x, 0), (x, b)}, {(x, b), (a, b)}, {(a, b), (a, 0)}    a=x/2 & b=y/2

		//frontera 1 Barrio 2
			// {(a, 0), (x, 0)}   
		FronterasBarrio FronterasBarrios2;
		CoordenadasBarrio NuevaCoordenadasBarrio21;
		NuevaCoordenadasBarrio21.CoordenadaInicialX = FronterasLocalidades[0].CoordenadaFinal.X; //a
		NuevaCoordenadasBarrio21.CoordenadaInicialY = FronterasLocalidades[0].CoordenadaFinal.Y / 2;  //0         ------>     Fr Der
		NuevaCoordenadasBarrio21.CoordenadaFinalX = FronterasLocalidades[0].CoordenadaFinal.X; //x
		NuevaCoordenadasBarrio21.CoordenadaFinalY = FronterasLocalidades[0].CoordenadaFinal.Y; //0
		FronterasBarrios2.Fronteras.Emplace(NuevaCoordenadasBarrio21);

		//frontera 2 Barrio 2
		//{(x, 0), (x, b)}
		CoordenadasBarrio NuevaCoordenadasBarrio22;
		NuevaCoordenadasBarrio22.CoordenadaInicialX = NuevaCoordenadasBarrio21.CoordenadaFinalX;//x                  ^
		NuevaCoordenadasBarrio22.CoordenadaInicialY = NuevaCoordenadasBarrio21.CoordenadaFinalY;//0                |
		NuevaCoordenadasBarrio22.CoordenadaFinalX = FronterasLocalidades[1].CoordenadaFinal.X / 2;  //x              |         Fr Sup 
		NuevaCoordenadasBarrio22.CoordenadaFinalY = FronterasLocalidades[1].CoordenadaFinal.Y;  //b              |
		FronterasBarrios2.Fronteras.Emplace(NuevaCoordenadasBarrio22);

		//frontera 3 Barrio 2
		//{(x, b), (a, b)}
		CoordenadasBarrio NuevaCoordenadasBarrio23;
		NuevaCoordenadasBarrio23.CoordenadaInicialX = NuevaCoordenadasBarrio22.CoordenadaFinalX;//x 
		NuevaCoordenadasBarrio23.CoordenadaInicialY = NuevaCoordenadasBarrio22.CoordenadaFinalY;//b            <--------   Fr Izq
		NuevaCoordenadasBarrio23.CoordenadaFinalX = FronterasLocalidades[2].CoordenadaInicial.X / 2;  //a
		NuevaCoordenadasBarrio23.CoordenadaFinalY = FronterasLocalidades[2].CoordenadaInicial.Y / 2;  //b
		FronterasBarrios2.Fronteras.Emplace(NuevaCoordenadasBarrio23);

		//frontera 4 Barrio 2
		//{(a, b), (a, 0)}
		CoordenadasBarrio NuevaCoordenadasBarrio24;
		NuevaCoordenadasBarrio24.CoordenadaInicialX = NuevaCoordenadasBarrio23.CoordenadaFinalX;//a                |
		NuevaCoordenadasBarrio24.CoordenadaInicialY = NuevaCoordenadasBarrio23.CoordenadaFinalY;//b                |       Fr  Inf
		NuevaCoordenadasBarrio24.CoordenadaFinalX = NuevaCoordenadasBarrio21.CoordenadaInicialX;  //a                |
		NuevaCoordenadasBarrio24.CoordenadaFinalY = NuevaCoordenadasBarrio21.CoordenadaInicialY;  //0                  v
		FronterasBarrios2.Fronteras.Emplace(NuevaCoordenadasBarrio24);

		FronterasBarrios.Emplace(FronterasBarrios2);

		//fronteras Barrio 3****************************************************************************************************
		//**********************{(a, b), (x, b)}, {(x, b), (x, y)}, {(x, y), (a, y)}, {(a, y), (a, b)}
		//frontera1 Barrio 3
			// {(a, b), (x, b)}        
		FronterasBarrio FronterasBarrios3;
		CoordenadasBarrio NuevaCoordenadasBarrio31;
		NuevaCoordenadasBarrio31.CoordenadaInicialX = FronterasLocalidades[1].CoordenadaFinal.X / 2; //a
		NuevaCoordenadasBarrio31.CoordenadaInicialY = FronterasLocalidades[1].CoordenadaFinal.Y / 2;  //b         ------>     Fr Der
		NuevaCoordenadasBarrio31.CoordenadaFinalX = FronterasLocalidades[1].CoordenadaFinal.X / 2; //x
		NuevaCoordenadasBarrio31.CoordenadaFinalY = FronterasLocalidades[1].CoordenadaFinal.Y; //b
		FronterasBarrios3.Fronteras.Emplace(NuevaCoordenadasBarrio31);

		//frontera2 Barrio 3
		//{(x, b), (x, y)}
		CoordenadasBarrio NuevaCoordenadasBarrio32;
		NuevaCoordenadasBarrio32.CoordenadaInicialX = NuevaCoordenadasBarrio31.CoordenadaFinalX;//x              ^
		NuevaCoordenadasBarrio32.CoordenadaInicialY = NuevaCoordenadasBarrio31.CoordenadaFinalY;//b          |
		NuevaCoordenadasBarrio32.CoordenadaFinalX = FronterasLocalidades[1].CoordenadaFinal.X;  //x              |         Fr Sup 
		NuevaCoordenadasBarrio32.CoordenadaFinalY = FronterasLocalidades[1].CoordenadaFinal.Y;  //y              |
		FronterasBarrios3.Fronteras.Emplace(NuevaCoordenadasBarrio32);

		//frontera3 Barrio 3
		//{(x, y), (a, y)}
		CoordenadasBarrio NuevaCoordenadasBarrio33;
		NuevaCoordenadasBarrio33.CoordenadaInicialX = NuevaCoordenadasBarrio32.CoordenadaFinalX;//x 
		NuevaCoordenadasBarrio33.CoordenadaInicialY = NuevaCoordenadasBarrio32.CoordenadaFinalY;//y            <--------   Fr Izq
		NuevaCoordenadasBarrio33.CoordenadaFinalX = FronterasLocalidades[2].CoordenadaInicial.X;  //a
		NuevaCoordenadasBarrio33.CoordenadaFinalY = FronterasLocalidades[2].CoordenadaInicial.Y / 2;  //y
		FronterasBarrios3.Fronteras.Emplace(NuevaCoordenadasBarrio33);

		//frontera4 Barrio 3
		//{(a, y), (a, b)}
		CoordenadasBarrio NuevaCoordenadasBarrio34;
		NuevaCoordenadasBarrio34.CoordenadaInicialX = NuevaCoordenadasBarrio33.CoordenadaFinalX;//a             |
		NuevaCoordenadasBarrio34.CoordenadaInicialY = NuevaCoordenadasBarrio33.CoordenadaFinalY;//y                |       Fr  Inf
		NuevaCoordenadasBarrio34.CoordenadaFinalX = NuevaCoordenadasBarrio31.CoordenadaInicialX;  //a             |
		NuevaCoordenadasBarrio34.CoordenadaFinalY = NuevaCoordenadasBarrio31.CoordenadaInicialY;  //b             v
		FronterasBarrios3.Fronteras.Emplace(NuevaCoordenadasBarrio34);

		FronterasBarrios.Emplace(FronterasBarrios3);

		//fronteras Barrio 4 ***************************************************************************************************
		//**********************{(0, b), (a, b)}, {(a, b), (a, y)}, {(a, y), (0, y)}, {(0, y), (0, b)}
		//frontera1 Barrio 4
			// {(0, b), (a, b)} 
		FronterasBarrio FronterasBarrios4;
		CoordenadasBarrio NuevaCoordenadasBarrio41;
		NuevaCoordenadasBarrio41.CoordenadaInicialX = FronterasLocalidades[2].CoordenadaFinal.X / 2;    //0
		NuevaCoordenadasBarrio41.CoordenadaInicialY = FronterasLocalidades[2].CoordenadaFinal.Y;  //b         ------>     Fr Der
		NuevaCoordenadasBarrio41.CoordenadaFinalX = FronterasLocalidades[2].CoordenadaInicial.X / 2;    //a
		NuevaCoordenadasBarrio41.CoordenadaFinalY = FronterasLocalidades[2].CoordenadaInicial.Y / 2;    //b
		FronterasBarrios4.Fronteras.Emplace(NuevaCoordenadasBarrio41);

		//frontera2 Barrio 4
		//{(a, b), (a, y)}
		CoordenadasBarrio NuevaCoordenadasBarrio42;
		NuevaCoordenadasBarrio42.CoordenadaInicialX = NuevaCoordenadasBarrio41.CoordenadaFinalX;   //a          ^
		NuevaCoordenadasBarrio42.CoordenadaInicialY = NuevaCoordenadasBarrio41.CoordenadaFinalY;   //b          |
		NuevaCoordenadasBarrio42.CoordenadaFinalX = FronterasLocalidades[2].CoordenadaInicial.X;     //a          |         Fr Sup 
		NuevaCoordenadasBarrio42.CoordenadaFinalY = FronterasLocalidades[2].CoordenadaInicial.Y / 2;         //y          |
		FronterasBarrios4.Fronteras.Emplace(NuevaCoordenadasBarrio42);

		//frontera3 Barrio 4
		//{(a, y), (0, y)}
		CoordenadasBarrio NuevaCoordenadasBarrio43;
		NuevaCoordenadasBarrio43.CoordenadaInicialX = NuevaCoordenadasBarrio42.CoordenadaFinalX;   //a 
		NuevaCoordenadasBarrio43.CoordenadaInicialY = NuevaCoordenadasBarrio42.CoordenadaFinalY;       //y        <--------   Fr Izq
		NuevaCoordenadasBarrio43.CoordenadaFinalX = FronterasLocalidades[2].CoordenadaFinal.X;       //0
		NuevaCoordenadasBarrio43.CoordenadaFinalY = FronterasLocalidades[2].CoordenadaFinal.Y;         //y
		FronterasBarrios4.Fronteras.Emplace(NuevaCoordenadasBarrio43);

		//frontera4 Barrio 4
		//{(0, y), (0, b)}
		CoordenadasBarrio NuevaCoordenadasBarrio44;
		NuevaCoordenadasBarrio44.CoordenadaInicialX = NuevaCoordenadasBarrio43.CoordenadaFinalX;     //0             |
		NuevaCoordenadasBarrio44.CoordenadaInicialY = NuevaCoordenadasBarrio43.CoordenadaFinalY;       //y             |       Fr  Inf
		NuevaCoordenadasBarrio44.CoordenadaFinalX = NuevaCoordenadasBarrio41.CoordenadaInicialX;       //0             |
		NuevaCoordenadasBarrio44.CoordenadaFinalY = NuevaCoordenadasBarrio41.CoordenadaInicialY;     //b             v
		FronterasBarrios4.Fronteras.Emplace(NuevaCoordenadasBarrio44);

		FronterasBarrios.Emplace(FronterasBarrios4);

		//for (auto& Fronteras : FronterasBarrios)
		//{
		//	UE_LOG(LogTemp, Warning, TEXT(" Fronteras Barrios"));
		//	for (auto& Frontera : Fronteras.Fronteras)
		//	{
		//		UE_LOG(LogTemp, Warning, TEXT(" Fronteras Barrios-------------------------------********************"));
		//		UE_LOG(LogTemp, Warning, TEXT(" Fronteras: Frontera.CoordenadaInicial.X:_ %d"), Frontera.CoordenadaInicialX);
		//		UE_LOG(LogTemp, Warning, TEXT(" Fronteras: Frontera.CoordenadaIniciall.Y:_ %d"), Frontera.CoordenadaInicialY);
		//		UE_LOG(LogTemp, Warning, TEXT(" Fronteras: Frontera.CoordenadaFinal.X:_ %d"), Frontera.CoordenadaFinalX);
		//		UE_LOG(LogTemp, Warning, TEXT(" Fronteras: Frontera.CoordenadaFinal.Y:_ %d"), Frontera.CoordenadaFinalY);
		//	}
		//}
		//UE_LOG(LogTemp, Warning, TEXT("Localidad"));
		//for (auto& Frontera : FronterasLocalidades)
		//{
		//	UE_LOG(LogTemp, Warning, TEXT("Frontera"));
		//	UE_LOG(LogTemp, Warning, TEXT(" Fronteras Localidades-----------------------------------------------------------"));
		//
		//	UE_LOG(LogTemp, Warning, TEXT(" Fronteras Localidades-------------------------------********************"));
		//	UE_LOG(LogTemp, Warning, TEXT(" Fronteras: Frontera.CoordenadaInicial.X:_ %d"), Frontera.CoordenadaInicial.X);
		//	UE_LOG(LogTemp, Warning, TEXT(" Fronteras: Frontera.CoordenadaIniciall.Y:_ %d"), Frontera.CoordenadaInicial.Y);
		//	UE_LOG(LogTemp, Warning, TEXT(" Fronteras: Frontera.CoordenadaFinal.X:_ %d"), Frontera.CoordenadaFinal.X);
		//	UE_LOG(LogTemp, Warning, TEXT(" Fronteras: Frontera.CoordenadaFinal.Y:_ %d"), Frontera.CoordenadaFinal.Y);
		//
		//}

		//crear 4 barrios y asignarles las coordenadas
		for (NumeroBarrios = 0; NumeroBarrios < 4; NumeroBarrios++)
		{
			UBarrio* Barrio = nullptr;
			Barrios.Emplace(Barrio = NewObject<UBarrio>(GetTransientPackage(), UBarrio::StaticClass()));

			Barrio->SetTamanioBarrio(TamanioBarrioX, TamanioBarrioY);
			Barrio->SetCoordenadasBarrio(this, NumeroBarrios);
		}
		
	}

}