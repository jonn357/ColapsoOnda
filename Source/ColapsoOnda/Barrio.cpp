// Fill out your copyright notice in the Description page of Project Settings.


#include "Barrio.h"
#include "Localidad.h"
#include "Cuadra.h"
#include "PlataformaContinental.h"

UBarrio::UBarrio()
{
	NumeroCuadras = 4;

	for (int32 i = 0; i < 4; i++)
	{
		Frontera NewFrontera;

		NewFrontera.CoordenadaInicial.X = 0;
		NewFrontera.CoordenadaInicial.Y = 0;
		NewFrontera.CoordenadaFinal.X = 0;
		NewFrontera.CoordenadaFinal.Y = 0;

		FronterasBarrios.Emplace(NewFrontera);
	}


	


}

void UBarrio::SetTamanioBarrio(int32 InTamanioBarrioX, int32 InTamanioBarrioY)
{
	TamanioBarrioX = InTamanioBarrioX;
	TamanioBarrioY = InTamanioBarrioY;
}

void UBarrio::SetCoordenadasBarrio(ULocalidad* InLocalidad, int32 InNumeroBarrio)
{
	if (InLocalidad != nullptr && FronterasBarrios.Num() >= 4)
	{
		//primera frotera				
		FronterasBarrios[0].CoordenadaInicial.X = InLocalidad->FronterasBarrios[InNumeroBarrio].Fronteras[0].CoordenadaInicialX;
		FronterasBarrios[0].CoordenadaInicial.Y = InLocalidad->FronterasBarrios[InNumeroBarrio].Fronteras[0].CoordenadaInicialY;
		FronterasBarrios[0].CoordenadaFinal.X = InLocalidad->FronterasBarrios[InNumeroBarrio].Fronteras[0].CoordenadaFinalX;
		FronterasBarrios[0].CoordenadaFinal.Y = InLocalidad->FronterasBarrios[InNumeroBarrio].Fronteras[0].CoordenadaFinalY;

		//Segunda frotera 			  												
		FronterasBarrios[1].CoordenadaInicial.X = InLocalidad->FronterasBarrios[InNumeroBarrio].Fronteras[1].CoordenadaInicialX;
		FronterasBarrios[1].CoordenadaInicial.Y = InLocalidad->FronterasBarrios[InNumeroBarrio].Fronteras[1].CoordenadaInicialY;
		FronterasBarrios[1].CoordenadaFinal.X = InLocalidad->FronterasBarrios[InNumeroBarrio].Fronteras[1].CoordenadaFinalX;
		FronterasBarrios[1].CoordenadaFinal.Y = InLocalidad->FronterasBarrios[InNumeroBarrio].Fronteras[1].CoordenadaFinalY;

		//Tercer frotera 			  												
		FronterasBarrios[2].CoordenadaInicial.X = InLocalidad->FronterasBarrios[InNumeroBarrio].Fronteras[2].CoordenadaInicialX;
		FronterasBarrios[2].CoordenadaInicial.Y = InLocalidad->FronterasBarrios[InNumeroBarrio].Fronteras[2].CoordenadaInicialY;
		FronterasBarrios[2].CoordenadaFinal.X = InLocalidad->FronterasBarrios[InNumeroBarrio].Fronteras[2].CoordenadaFinalX;
		FronterasBarrios[2].CoordenadaFinal.Y = InLocalidad->FronterasBarrios[InNumeroBarrio].Fronteras[2].CoordenadaFinalY;

		//Cuarta frotera 			 												
		FronterasBarrios[3].CoordenadaInicial.X = InLocalidad->FronterasBarrios[InNumeroBarrio].Fronteras[3].CoordenadaInicialX;
		FronterasBarrios[3].CoordenadaInicial.Y = InLocalidad->FronterasBarrios[InNumeroBarrio].Fronteras[3].CoordenadaInicialY;
		FronterasBarrios[3].CoordenadaFinal.X = InLocalidad->FronterasBarrios[InNumeroBarrio].Fronteras[3].CoordenadaFinalX;
		FronterasBarrios[3].CoordenadaFinal.Y = InLocalidad->FronterasBarrios[InNumeroBarrio].Fronteras[3].CoordenadaFinalY;
		//int32 ContadorBarrios = 0; 
		UE_LOG(LogTemp, Warning, TEXT("                                                    NumeroBarrio %d"), InNumeroBarrio);
		//for (auto& Barrio : InLocalidad->FronterasBarrios)
		//{
			int32 ContadorFronteras = 0;
			//UE_LOG(LogTemp, Warning, TEXT("Barrio %d"),++ContadorBarrios);
			for (auto& Frontera : FronterasBarrios)
			{
				UE_LOG(LogTemp, Warning, TEXT("Frontera %d"), ++ContadorFronteras);
				UE_LOG(LogTemp, Warning, TEXT(" Fronteras Barrios"));
				UE_LOG(LogTemp, Warning, TEXT(" Fronteras: Frontera.CoordenadaInicial.X:_ %d"), Frontera.CoordenadaInicial.X);
				UE_LOG(LogTemp, Warning, TEXT(" Fronteras: Frontera.CoordenadaIniciall.Y:_ %d"), Frontera.CoordenadaInicial.Y);
				UE_LOG(LogTemp, Warning, TEXT(" Fronteras: Frontera.CoordenadaFinal.X:_ %d"), Frontera.CoordenadaFinal.X);
				UE_LOG(LogTemp, Warning, TEXT(" Fronteras: Frontera.CoordenadaFinal.Y:_ %d"), Frontera.CoordenadaFinal.Y);
			}
		//}
		UE_LOG(LogTemp, Warning, TEXT(" "));
		//calcular fronteras de los 4 cuadras--
	// 
	//crear fronteras para 4 cuadras
	//cuadras 1***************************************************************************************************************
	// ***********{(0, 0), (a, 0)}, {(a, 0), (a, b)}, {(a, b), (0, b)}, {(0, b), (0, 0)}      a=x/2 & b=y/2

	//frontera 1 cuadras 1 
	// {(0, 0), (a, 0)}        
		FronterasCuadra FronterasCuadras1;
		CoordenadasCuadra NuevaCoordenadasCuadra11;
		NuevaCoordenadasCuadra11.CoordenadaInicialX = FronterasBarrios[0].CoordenadaInicial.X; //0;
		NuevaCoordenadasCuadra11.CoordenadaInicialY = FronterasBarrios[0].CoordenadaInicial.Y;  //0;          ------>     Fr Der
		NuevaCoordenadasCuadra11.CoordenadaFinalX = FronterasBarrios[0].CoordenadaFinal.X; //a = x/2;
		NuevaCoordenadasCuadra11.CoordenadaFinalY = FronterasBarrios[0].CoordenadaFinal.Y / 2; //0;
		FronterasCuadras1.Fronteras.Emplace(NuevaCoordenadasCuadra11);

		//frontera 2 cuadras 1

		CoordenadasCuadra NuevaCoordenadasCuadra12;
		NuevaCoordenadasCuadra12.CoordenadaInicialX = NuevaCoordenadasCuadra11.CoordenadaFinalX;//a = x/2        ^
		NuevaCoordenadasCuadra12.CoordenadaInicialY = NuevaCoordenadasCuadra11.CoordenadaFinalY;//0                |
		NuevaCoordenadasCuadra12.CoordenadaFinalX = FronterasBarrios[1].CoordenadaFinal.X / 2;  //a              |         Fr Sup 
		NuevaCoordenadasCuadra12.CoordenadaFinalY = FronterasBarrios[1].CoordenadaFinal.Y / 2;  //b              |
		FronterasCuadras1.Fronteras.Emplace(NuevaCoordenadasCuadra12);

		//frontera 3 cuadras 1

		CoordenadasCuadra NuevaCoordenadasCuadra13;
		NuevaCoordenadasCuadra13.CoordenadaInicialX = NuevaCoordenadasCuadra12.CoordenadaFinalX;//a 
		NuevaCoordenadasCuadra13.CoordenadaInicialY = NuevaCoordenadasCuadra12.CoordenadaFinalY;//b            <--------   Fr Izq
		NuevaCoordenadasCuadra13.CoordenadaFinalX = FronterasBarrios[2].CoordenadaFinal.X / 2;  //0
		NuevaCoordenadasCuadra13.CoordenadaFinalY = FronterasBarrios[2].CoordenadaFinal.Y;  //b
		FronterasCuadras1.Fronteras.Emplace(NuevaCoordenadasCuadra13);

		//frontera 4 cuadras 1

		CoordenadasCuadra NuevaCoordenadasCuadra14;
		NuevaCoordenadasCuadra14.CoordenadaInicialX = NuevaCoordenadasCuadra13.CoordenadaFinalX;//0                  |
		NuevaCoordenadasCuadra14.CoordenadaInicialY = NuevaCoordenadasCuadra13.CoordenadaFinalY;//b                |       Fr  Inf
		NuevaCoordenadasCuadra14.CoordenadaFinalX = NuevaCoordenadasCuadra11.CoordenadaInicialX;  //0                  |
		NuevaCoordenadasCuadra14.CoordenadaFinalY = NuevaCoordenadasCuadra11.CoordenadaInicialY;  //0                  v
		FronterasCuadras1.Fronteras.Emplace(NuevaCoordenadasCuadra14);

		FronterasCuadras.Emplace(FronterasCuadras1);

		//cuadras 2*******************************************************************************************************************
		//************{(a, 0), (x, 0)}, {(x, 0), (x, b)}, {(x, b), (a, b)}, {(a, b), (a, 0)}    a=x/2 & b=y/2

		//fronteras cuadras 2
			// {(a, 0), (x, 0)}   
		FronterasCuadra FronterasCuadras2;
		CoordenadasCuadra NuevaCoordenadasCuadra21;
		NuevaCoordenadasCuadra21.CoordenadaInicialX = FronterasBarrios[0].CoordenadaFinal.X; //a
		NuevaCoordenadasCuadra21.CoordenadaInicialY = FronterasBarrios[0].CoordenadaFinal.Y / 2;  //0         ------>     Fr Der
		NuevaCoordenadasCuadra21.CoordenadaFinalX = FronterasBarrios[0].CoordenadaFinal.X; //x
		NuevaCoordenadasCuadra21.CoordenadaFinalY = FronterasBarrios[0].CoordenadaFinal.Y; //0
		FronterasCuadras2.Fronteras.Emplace(NuevaCoordenadasCuadra21);

		//frontera 2 cuadras 2
		//{(x, 0), (x, b)}
		CoordenadasCuadra NuevaCoordenadasCuadra22;
		NuevaCoordenadasCuadra22.CoordenadaInicialX = NuevaCoordenadasCuadra21.CoordenadaFinalX;//x                  ^
		NuevaCoordenadasCuadra22.CoordenadaInicialY = NuevaCoordenadasCuadra21.CoordenadaFinalY;//0                |
		NuevaCoordenadasCuadra22.CoordenadaFinalX = FronterasBarrios[1].CoordenadaFinal.X / 2;  //x              |         Fr Sup 
		NuevaCoordenadasCuadra22.CoordenadaFinalY = FronterasBarrios[1].CoordenadaFinal.Y;  //b              |
		FronterasCuadras2.Fronteras.Emplace(NuevaCoordenadasCuadra22);

		//frontera 3 cuadras 2
		//{(x, b), (a, b)}
		CoordenadasCuadra NuevaCoordenadasCuadra23;
		NuevaCoordenadasCuadra23.CoordenadaInicialX = NuevaCoordenadasCuadra22.CoordenadaFinalX;//x 
		NuevaCoordenadasCuadra23.CoordenadaInicialY = NuevaCoordenadasCuadra22.CoordenadaFinalY;//b            <--------   Fr Izq
		NuevaCoordenadasCuadra23.CoordenadaFinalX = FronterasBarrios[2].CoordenadaFinal.X / 2;  //a
		NuevaCoordenadasCuadra23.CoordenadaFinalY = FronterasBarrios[2].CoordenadaFinal.Y / 2;  //b
		FronterasCuadras2.Fronteras.Emplace(NuevaCoordenadasCuadra23);

		//frontera 4 cuadras 2
		//{(a, b), (a, 0)}
		CoordenadasCuadra NuevaCoordenadasCuadra24;
		NuevaCoordenadasCuadra24.CoordenadaInicialX = NuevaCoordenadasCuadra23.CoordenadaFinalX;//a                |
		NuevaCoordenadasCuadra24.CoordenadaInicialY = NuevaCoordenadasCuadra23.CoordenadaFinalY;//b                |       Fr  Inf
		NuevaCoordenadasCuadra24.CoordenadaFinalX = NuevaCoordenadasCuadra21.CoordenadaInicialX;  //a                |
		NuevaCoordenadasCuadra24.CoordenadaFinalY = NuevaCoordenadasCuadra21.CoordenadaInicialY;  //0                  v
		FronterasCuadras2.Fronteras.Emplace(NuevaCoordenadasCuadra24);

		FronterasCuadras.Emplace(FronterasCuadras2);

		//fronteras cuadras 3****************************************************************************************************
		//**********************{(a, b), (x, b)}, {(x, b), (x, y)}, {(x, y), (a, y)}, {(a, y), (a, b)}
		//frontera1 cuadras 3
			// {(a, b), (x, b)}        
		FronterasCuadra FronterasCuadras3;
		CoordenadasCuadra NuevaCoordenadasCuadra31;
		NuevaCoordenadasCuadra31.CoordenadaInicialX = FronterasBarrios[1].CoordenadaFinal.X / 2; //a
		NuevaCoordenadasCuadra31.CoordenadaInicialY = FronterasBarrios[1].CoordenadaFinal.Y / 2;  //b         ------>     Fr Der
		NuevaCoordenadasCuadra31.CoordenadaFinalX = FronterasBarrios[1].CoordenadaFinal.X / 2; //x
		NuevaCoordenadasCuadra31.CoordenadaFinalY = FronterasBarrios[1].CoordenadaFinal.Y; //b
		FronterasCuadras3.Fronteras.Emplace(NuevaCoordenadasCuadra31);

		//frontera2 cuadras 3
		//{(x, b), (x, y)}
		CoordenadasCuadra NuevaCoordenadasCuadra32;
		NuevaCoordenadasCuadra32.CoordenadaInicialX = NuevaCoordenadasCuadra31.CoordenadaFinalX;//x              ^
		NuevaCoordenadasCuadra32.CoordenadaInicialY = NuevaCoordenadasCuadra31.CoordenadaFinalY;//b          |
		NuevaCoordenadasCuadra32.CoordenadaFinalX = FronterasBarrios[1].CoordenadaFinal.X;  //x              |         Fr Sup 
		NuevaCoordenadasCuadra32.CoordenadaFinalY = FronterasBarrios[1].CoordenadaFinal.Y;  //y              |
		FronterasCuadras3.Fronteras.Emplace(NuevaCoordenadasCuadra32);

		//frontera3 cuadras 3
		//{(x, y), (a, y)}
		CoordenadasCuadra NuevaCoordenadasCuadra33;
		NuevaCoordenadasCuadra33.CoordenadaInicialX = NuevaCoordenadasCuadra32.CoordenadaFinalX;//x 
		NuevaCoordenadasCuadra33.CoordenadaInicialY = NuevaCoordenadasCuadra32.CoordenadaFinalY;//y            <--------   Fr Izq
		NuevaCoordenadasCuadra33.CoordenadaFinalX = FronterasBarrios[2].CoordenadaInicial.X;  //a
		NuevaCoordenadasCuadra33.CoordenadaFinalY = FronterasBarrios[2].CoordenadaInicial.Y / 2;  //y
		FronterasCuadras3.Fronteras.Emplace(NuevaCoordenadasCuadra33);

		//frontera4 cuadras 3
		//{(a, y), (a, b)}
		CoordenadasCuadra NuevaCoordenadasCuadra34;
		NuevaCoordenadasCuadra34.CoordenadaInicialX = NuevaCoordenadasCuadra33.CoordenadaFinalX;//a             |
		NuevaCoordenadasCuadra34.CoordenadaInicialY = NuevaCoordenadasCuadra33.CoordenadaFinalY;//y                |       Fr  Inf
		NuevaCoordenadasCuadra34.CoordenadaFinalX = NuevaCoordenadasCuadra31.CoordenadaInicialX;  //a             |
		NuevaCoordenadasCuadra34.CoordenadaFinalY = NuevaCoordenadasCuadra31.CoordenadaInicialY;  //b             v
		FronterasCuadras3.Fronteras.Emplace(NuevaCoordenadasCuadra34);

		FronterasCuadras.Emplace(FronterasCuadras3);

		//fronteras cuadras 4 ***************************************************************************************************
		//**********************{(0, b), (a, b)}, {(a, b), (a, y)}, {(a, y), (0, y)}, {(0, y), (0, b)}
		//frontera1 cuadra 4
			// {(0, b), (a, b)} 
		FronterasCuadra FronterasCuadras4;
		CoordenadasCuadra NuevaCoordenadasCuadra41;
		NuevaCoordenadasCuadra41.CoordenadaInicialX = FronterasBarrios[2].CoordenadaFinal.X / 2;    //0
		NuevaCoordenadasCuadra41.CoordenadaInicialY = FronterasBarrios[2].CoordenadaFinal.Y;  //b         ------>     Fr Der
		NuevaCoordenadasCuadra41.CoordenadaFinalX = FronterasBarrios[2].CoordenadaInicial.X / 2;    //a
		NuevaCoordenadasCuadra41.CoordenadaFinalY = FronterasBarrios[2].CoordenadaInicial.Y / 2;    //b
		FronterasCuadras4.Fronteras.Emplace(NuevaCoordenadasCuadra41);

		//frontera2 cuadra 4
		//{(a, b), (a, y)}
		CoordenadasCuadra NuevaCoordenadasCuadra42;
		NuevaCoordenadasCuadra42.CoordenadaInicialX = NuevaCoordenadasCuadra41.CoordenadaFinalX;   //a          ^
		NuevaCoordenadasCuadra42.CoordenadaInicialY = NuevaCoordenadasCuadra41.CoordenadaFinalY;   //b          |
		NuevaCoordenadasCuadra42.CoordenadaFinalX = FronterasBarrios[2].CoordenadaInicial.X;     //a          |         Fr Sup 
		NuevaCoordenadasCuadra42.CoordenadaFinalY = FronterasBarrios[2].CoordenadaInicial.Y / 2;         //y          |
		FronterasCuadras4.Fronteras.Emplace(NuevaCoordenadasCuadra42);

		//frontera3 cuadra 4
		//{(a, y), (0, y)}
		CoordenadasCuadra NuevaCoordenadasCuadra43;
		NuevaCoordenadasCuadra43.CoordenadaInicialX = NuevaCoordenadasCuadra42.CoordenadaFinalX;   //a 
		NuevaCoordenadasCuadra43.CoordenadaInicialY = NuevaCoordenadasCuadra42.CoordenadaFinalY;       //y        <--------   Fr Izq
		NuevaCoordenadasCuadra43.CoordenadaFinalX = FronterasBarrios[2].CoordenadaFinal.X;       //0
		NuevaCoordenadasCuadra43.CoordenadaFinalY = FronterasBarrios[2].CoordenadaFinal.Y;         //y
		FronterasCuadras4.Fronteras.Emplace(NuevaCoordenadasCuadra43);

		//frontera4 cuadra 4
		//{(0, y), (0, b)}
		CoordenadasCuadra NuevaCoordenadasCuadra44;
		NuevaCoordenadasCuadra44.CoordenadaInicialX = NuevaCoordenadasCuadra43.CoordenadaFinalX;     //0             |
		NuevaCoordenadasCuadra44.CoordenadaInicialY = NuevaCoordenadasCuadra43.CoordenadaFinalY;       //y             |       Fr  Inf
		NuevaCoordenadasCuadra44.CoordenadaFinalX = NuevaCoordenadasCuadra41.CoordenadaInicialX;       //0             |
		NuevaCoordenadasCuadra44.CoordenadaFinalY = NuevaCoordenadasCuadra41.CoordenadaInicialY;     //b             v
		FronterasCuadras4.Fronteras.Emplace(NuevaCoordenadasCuadra44);

		FronterasCuadras.Emplace(FronterasCuadras4);

		//for (auto& Fronteras : FronterasCuadras)
		//{
		//	UE_LOG(LogTemp, Warning, TEXT(" Fronteras Cuadras"));
		//	for (auto& Frontera : Fronteras.Fronteras)
		//	{
		//		UE_LOG(LogTemp, Warning, TEXT(" Fronteras Cuadras-------------------------------********************"));
		//		UE_LOG(LogTemp, Warning, TEXT(" Fronteras: Frontera.CoordenadaInicial.X:_ %d"), Frontera.CoordenadaInicialX);
		//		UE_LOG(LogTemp, Warning, TEXT(" Fronteras: Frontera.CoordenadaIniciall.Y:_ %d"), Frontera.CoordenadaInicialY);
		//		UE_LOG(LogTemp, Warning, TEXT(" Fronteras: Frontera.CoordenadaFinal.X:_ %d"), Frontera.CoordenadaFinalX);
		//		UE_LOG(LogTemp, Warning, TEXT(" Fronteras: Frontera.CoordenadaFinal.Y:_ %d"), Frontera.CoordenadaFinalY);
		//	}
		//}

		//crear 4 cuadras y asignarles las coordenadas
		for (NumeroCuadras = 0; NumeroCuadras < 4; NumeroCuadras++)
		{
			UCuadra* Cuadra = nullptr;
			Cuadras.Emplace(Cuadra = NewObject<UCuadra>(GetTransientPackage(), UCuadra::StaticClass()));

			Cuadra->SetTamanioCuadra(TamanioCuadraX, TamanioCuadraY);
			Cuadra->SetCoordenadasCuadra(this, NumeroCuadras);
		}
	}
}
