// Fill out your copyright notice in the Description page of Project Settings.


#include "PlataformaContinental.h"
#include "Localidad.h"

UPlataformaContinental::UPlataformaContinental()
{
	NumeroPuntos = 4;
	Perimetro = 0;
	NumeroLocalidades = 4;
	//crear 4 fronteras plataforma continental

	Frontera Frontera1;// .CoordenadaInicial.X = 0;
	Frontera Frontera2;
	Frontera Frontera3;
	Frontera Frontera4;
	
	Frontera1.CoordenadaInicial.X = 60;                          //             ^
	Frontera1.CoordenadaInicial.Y = 60;                          //             |        Fr Izq
	Frontera1.CoordenadaFinal.X = 60;                            //             |
	Frontera1.CoordenadaFinal.Y = 10 * 600;                      //             |

	Frontera2.CoordenadaInicial.X = Frontera1.CoordenadaFinal.X;//         
	Frontera2.CoordenadaInicial.Y = Frontera1.CoordenadaFinal.Y;//          ------>     Fr Sup
	Frontera2.CoordenadaFinal.X = 10 * 600;                      //
	Frontera2.CoordenadaFinal.Y = 10 * 600;                      //

	Frontera3.CoordenadaInicial.X = Frontera2.CoordenadaFinal.X;//             |
	Frontera3.CoordenadaInicial.Y = Frontera2.CoordenadaFinal.Y;//             |        Fr der
	Frontera3.CoordenadaFinal.X = 10 * 600;						//             |
	Frontera3.CoordenadaFinal.Y = 60;							//             v

	Frontera4.CoordenadaInicial.X = Frontera3.CoordenadaFinal.X;//
	Frontera4.CoordenadaInicial.Y = Frontera3.CoordenadaFinal.Y;//          <------     Fr  Inf
	Frontera4.CoordenadaFinal.X = Frontera1.CoordenadaInicial.X;//
	Frontera4.CoordenadaFinal.Y = Frontera1.CoordenadaInicial.Y;//

	FronterasContinental.Emplace(Frontera1);
	FronterasContinental.Emplace(Frontera2);
	FronterasContinental.Emplace(Frontera3);
	FronterasContinental.Emplace(Frontera4);

	DividirContinenteEnLocalidades();

	UE_LOG(LogTemp, Warning, TEXT("Plataforma"));
	//debug
	//for (auto& Frontera : FronterasContinental)
	//{
	//	UE_LOG(LogTemp, Warning, TEXT("Frontera"));
	//	UE_LOG(LogTemp, Warning, TEXT(" FronterasPlataformaContinental ***********************************************************************"));
	//	UE_LOG(LogTemp, Warning, TEXT(" Fronteras: Frontera.CoordenadaInicial.X:_ %d"), Frontera.CoordenadaInicial.X);
	//	UE_LOG(LogTemp, Warning, TEXT(" Fronteras: Frontera.CoordenadaIniciall.Y:_ %d"), Frontera.CoordenadaInicial.Y);
	//	UE_LOG(LogTemp, Warning, TEXT(" Fronteras: Frontera.CoordenadaFinal.X:_ %d"), Frontera.CoordenadaFinal.X);
	//	UE_LOG(LogTemp, Warning, TEXT(" Fronteras: Frontera.CoordenadaFinal.Y:_ %d"), Frontera.CoordenadaFinal.Y);
	//}

	//GEngine->AddOnScreenDebugMessage(-1,1,FColor::Red,TEXT("Mensaje de error!"));

	//crear fronteras para 4 localidades
	//Localidad 1***************************************************************************************************************
	// ***********{(0, 0), (0, b)}, {(0, b), (a, b)}, {(a, b), (a, 0)}, {(a, 0), (0, 0)}      a=x/2 & b=y/2
	
	//frontera 1 Localidad 1 
	// {(0, 0), (0, b)}        
	FronterasLocalidad FronterasLocalidad1;
	CoordenadaLocalidad NuevaCoordenadaLocalidad11; 
	NuevaCoordenadaLocalidad11.CoordenadaInicialX = FronterasContinental[0].CoordenadaInicial.X; //0              ^
	NuevaCoordenadaLocalidad11.CoordenadaInicialY = FronterasContinental[0].CoordenadaInicial.Y; //0              |         Fr Izq
	NuevaCoordenadaLocalidad11.CoordenadaFinalX = FronterasContinental[0].CoordenadaFinal.X;     //0              |
	NuevaCoordenadaLocalidad11.CoordenadaFinalY = FronterasContinental[0].CoordenadaFinal.Y / 2; //b = y/2;       |
	FronterasLocalidad1.Fronteras.Emplace(NuevaCoordenadaLocalidad11);

	//frontera 2 Localidad 1
	//{(0, b), (a, b)}
	CoordenadaLocalidad NuevaCoordenadaLocalidad12;
	NuevaCoordenadaLocalidad12.CoordenadaInicialX = NuevaCoordenadaLocalidad11.CoordenadaFinalX;     //0              ^
	NuevaCoordenadaLocalidad12.CoordenadaInicialY = NuevaCoordenadaLocalidad11.CoordenadaFinalY; //b = y/2        |
	NuevaCoordenadaLocalidad12.CoordenadaFinalX = FronterasContinental[1].CoordenadaFinal.X / 2;     //a = x/2             |         Fr Sup 
	NuevaCoordenadaLocalidad12.CoordenadaFinalY = FronterasContinental[1].CoordenadaFinal.Y / 2;     //b              |
	FronterasLocalidad1.Fronteras.Emplace(NuevaCoordenadaLocalidad12);

	//frontera 3 Localidad 1
	//{(a, b), (a, 0)}	
	CoordenadaLocalidad NuevaCoordenadaLocalidad13;
	NuevaCoordenadaLocalidad13.CoordenadaInicialX = NuevaCoordenadaLocalidad12.CoordenadaFinalX;//a 
	NuevaCoordenadaLocalidad13.CoordenadaInicialY = NuevaCoordenadaLocalidad12.CoordenadaFinalY;//b            <--------   Fr Der
	NuevaCoordenadaLocalidad13.CoordenadaFinalX = FronterasContinental[2].CoordenadaFinal.X / 2;//a
	NuevaCoordenadaLocalidad13.CoordenadaFinalY = FronterasContinental[2].CoordenadaFinal.Y;      //0
	FronterasLocalidad1.Fronteras.Emplace(NuevaCoordenadaLocalidad13);

	//frontera 4 Localidad 1
	//{(a, 0), (0, 0)} 	
	CoordenadaLocalidad NuevaCoordenadaLocalidad14;
	NuevaCoordenadaLocalidad14.CoordenadaInicialX = NuevaCoordenadaLocalidad13.CoordenadaFinalX; //a                |
	NuevaCoordenadaLocalidad14.CoordenadaInicialY = NuevaCoordenadaLocalidad13.CoordenadaFinalY;       //0                |       Fr  Inf
	NuevaCoordenadaLocalidad14.CoordenadaFinalX = NuevaCoordenadaLocalidad11.CoordenadaInicialX;       //0                  |
	NuevaCoordenadaLocalidad14.CoordenadaFinalY = NuevaCoordenadaLocalidad11.CoordenadaInicialY;       //0                  v
	FronterasLocalidad1.Fronteras.Emplace(NuevaCoordenadaLocalidad14);

	FronterasLocalidades.Emplace(FronterasLocalidad1);

	//Localidad 2*******************************************************************************************************************
	//************{(0, b), (0, y)}, {(0, y), (a, y)}, {(a, y), (a, b)}, {(a, b), (0, b)}    a=x/2 & b=y/2
	
	//frontera 1 Localidad 2
		// {(a, 0), (x, 0)}   
	FronterasLocalidad FronterasLocalidad2;
	CoordenadaLocalidad NuevaCoordenadaLocalidad21;
	NuevaCoordenadaLocalidad21.CoordenadaInicialX = FronterasContinental[0].CoordenadaFinal.X; //0
	NuevaCoordenadaLocalidad21.CoordenadaInicialY = FronterasContinental[0].CoordenadaFinal.Y / 2;  //b         ------>     Fr Der
	NuevaCoordenadaLocalidad21.CoordenadaFinalX = FronterasContinental[0].CoordenadaFinal.X ; //0
	NuevaCoordenadaLocalidad21.CoordenadaFinalY = FronterasContinental[0].CoordenadaFinal.Y; //y
	FronterasLocalidad2.Fronteras.Emplace(NuevaCoordenadaLocalidad21);

	//frontera 2 Localidad 2
	//{(x, 0), (x, b)}
	CoordenadaLocalidad NuevaCoordenadaLocalidad22;
	NuevaCoordenadaLocalidad22.CoordenadaInicialX = NuevaCoordenadaLocalidad21.CoordenadaFinalX;//0                  ^
	NuevaCoordenadaLocalidad22.CoordenadaInicialY = NuevaCoordenadaLocalidad21.CoordenadaFinalY;//y                |
	NuevaCoordenadaLocalidad22.CoordenadaFinalX = FronterasContinental[1].CoordenadaFinal.X / 2;  //a                  |         Fr Sup 
	NuevaCoordenadaLocalidad22.CoordenadaFinalY = FronterasContinental[1].CoordenadaFinal.Y;  //y              |
	FronterasLocalidad2.Fronteras.Emplace(NuevaCoordenadaLocalidad22);

	//frontera 3 Localidad 2
	//{(x, b), (a, b)}
	CoordenadaLocalidad NuevaCoordenadaLocalidad23;
	NuevaCoordenadaLocalidad23.CoordenadaInicialX = NuevaCoordenadaLocalidad22.CoordenadaFinalX;//a 
	NuevaCoordenadaLocalidad23.CoordenadaInicialY = NuevaCoordenadaLocalidad22.CoordenadaFinalY;//y            <--------   Fr Izq
	NuevaCoordenadaLocalidad23.CoordenadaFinalX = FronterasContinental[2].CoordenadaInicial.X / 2;  //a
	NuevaCoordenadaLocalidad23.CoordenadaFinalY = FronterasContinental[2].CoordenadaInicial.Y / 2;  //b
	FronterasLocalidad2.Fronteras.Emplace(NuevaCoordenadaLocalidad23);

	//frontera 4 Localidad 2
	//{(a, b), (a, 0)}
	CoordenadaLocalidad NuevaCoordenadaLocalidad24;
	NuevaCoordenadaLocalidad24.CoordenadaInicialX = NuevaCoordenadaLocalidad23.CoordenadaFinalX;//a                |
	NuevaCoordenadaLocalidad24.CoordenadaInicialY = NuevaCoordenadaLocalidad23.CoordenadaFinalY;//b                |       Fr  Inf
	NuevaCoordenadaLocalidad24.CoordenadaFinalX = NuevaCoordenadaLocalidad21.CoordenadaInicialX;  //0                |
	NuevaCoordenadaLocalidad24.CoordenadaFinalY = NuevaCoordenadaLocalidad21.CoordenadaInicialY;  //b                  v
	FronterasLocalidad2.Fronteras.Emplace(NuevaCoordenadaLocalidad24);

	FronterasLocalidades.Emplace(FronterasLocalidad2);

	//fronteras Localidad 3****************************************************************************************************
	//**********************{(a, b), (x, b)}, {(x, b), (x, y)}, {(x, y), (a, y)}, {(a, y), (a, b)}
	//frontera1 Localidad 2
		// {(a, b), (x, b)}        
	FronterasLocalidad FronterasLocalidad3;
	CoordenadaLocalidad NuevaCoordenadaLocalidad31;
	NuevaCoordenadaLocalidad31.CoordenadaInicialX = FronterasContinental[1].CoordenadaFinal.X / 2; //a
	NuevaCoordenadaLocalidad31.CoordenadaInicialY = FronterasContinental[1].CoordenadaFinal.Y / 2;  //b         ------>     Fr Der
	NuevaCoordenadaLocalidad31.CoordenadaFinalX = FronterasContinental[1].CoordenadaFinal.X / 2; //x
	NuevaCoordenadaLocalidad31.CoordenadaFinalY = FronterasContinental[1].CoordenadaFinal.Y; //b
	FronterasLocalidad3.Fronteras.Emplace(NuevaCoordenadaLocalidad31);

	//frontera2 Localidad 2
	//{(x, b), (x, y)}
	CoordenadaLocalidad NuevaCoordenadaLocalidad32;
	NuevaCoordenadaLocalidad32.CoordenadaInicialX = NuevaCoordenadaLocalidad31.CoordenadaFinalX;//x              ^
	NuevaCoordenadaLocalidad32.CoordenadaInicialY = NuevaCoordenadaLocalidad31.CoordenadaFinalY;//b          |
	NuevaCoordenadaLocalidad32.CoordenadaFinalX = FronterasContinental[1].CoordenadaFinal.X;  //x              |         Fr Sup 
	NuevaCoordenadaLocalidad32.CoordenadaFinalY = FronterasContinental[1].CoordenadaFinal.Y;  //y              |
	FronterasLocalidad3.Fronteras.Emplace(NuevaCoordenadaLocalidad32);

	//frontera3 Localidad 2
	//{(x, y), (a, y)}
	CoordenadaLocalidad NuevaCoordenadaLocalidad33;
	NuevaCoordenadaLocalidad33.CoordenadaInicialX = NuevaCoordenadaLocalidad32.CoordenadaFinalX;//x 
	NuevaCoordenadaLocalidad33.CoordenadaInicialY = NuevaCoordenadaLocalidad32.CoordenadaFinalY;//y            <--------   Fr Izq
	NuevaCoordenadaLocalidad33.CoordenadaFinalX = FronterasContinental[2].CoordenadaInicial.X;  //a
	NuevaCoordenadaLocalidad33.CoordenadaFinalY = FronterasContinental[2].CoordenadaInicial.Y / 2;  //y
	FronterasLocalidad3.Fronteras.Emplace(NuevaCoordenadaLocalidad33);

	//frontera4 Localidad 2
	//{(a, y), (a, b)}
	CoordenadaLocalidad NuevaCoordenadaLocalidad34;
	NuevaCoordenadaLocalidad34.CoordenadaInicialX = NuevaCoordenadaLocalidad33.CoordenadaFinalX;//a             |
	NuevaCoordenadaLocalidad34.CoordenadaInicialY = NuevaCoordenadaLocalidad33.CoordenadaFinalY;//y                |       Fr  Inf
	NuevaCoordenadaLocalidad34.CoordenadaFinalX = NuevaCoordenadaLocalidad31.CoordenadaInicialX;  //a             |
	NuevaCoordenadaLocalidad34.CoordenadaFinalY = NuevaCoordenadaLocalidad31.CoordenadaInicialY;  //b             v
	FronterasLocalidad3.Fronteras.Emplace(NuevaCoordenadaLocalidad34);

	FronterasLocalidades.Emplace(FronterasLocalidad3);

	//fronteras Localidad 4 ***************************************************************************************************
	//**********************{(0, b), (a, b)}, {(a, b), (a, y)}, {(a, y), (0, y)}, {(0, y), (0, b)}
	//frontera1 Localidad 2
		// {(0, b), (a, b)} 
	FronterasLocalidad FronterasLocalidad4;
	CoordenadaLocalidad NuevaCoordenadaLocalidad41;
	NuevaCoordenadaLocalidad41.CoordenadaInicialX = FronterasContinental[2].CoordenadaFinal.X / 2;    //0
	NuevaCoordenadaLocalidad41.CoordenadaInicialY = FronterasContinental[2].CoordenadaFinal.Y;  //b         ------>     Fr Der
	NuevaCoordenadaLocalidad41.CoordenadaFinalX = FronterasContinental[2].CoordenadaInicial.X / 2;    //a
	NuevaCoordenadaLocalidad41.CoordenadaFinalY = FronterasContinental[2].CoordenadaInicial.Y / 2;    //b
	FronterasLocalidad4.Fronteras.Emplace(NuevaCoordenadaLocalidad41);

	//frontera2 Localidad 2
	//{(a, b), (a, y)}
	CoordenadaLocalidad NuevaCoordenadaLocalidad42;
	NuevaCoordenadaLocalidad42.CoordenadaInicialX = NuevaCoordenadaLocalidad41.CoordenadaFinalX;   //a          ^
	NuevaCoordenadaLocalidad42.CoordenadaInicialY = NuevaCoordenadaLocalidad41.CoordenadaFinalY;   //b          |
	NuevaCoordenadaLocalidad42.CoordenadaFinalX = FronterasContinental[2].CoordenadaInicial.X;     //a          |         Fr Sup 
	NuevaCoordenadaLocalidad42.CoordenadaFinalY = FronterasContinental[2].CoordenadaInicial.Y / 2;         //y          |
	FronterasLocalidad4.Fronteras.Emplace(NuevaCoordenadaLocalidad42);

	//frontera3 Localidad 2
	//{(a, y), (0, y)}
	CoordenadaLocalidad NuevaCoordenadaLocalidad43;
	NuevaCoordenadaLocalidad43.CoordenadaInicialX = NuevaCoordenadaLocalidad42.CoordenadaFinalX;   //a 
	NuevaCoordenadaLocalidad43.CoordenadaInicialY = NuevaCoordenadaLocalidad42.CoordenadaFinalY;       //y        <--------   Fr Izq
	NuevaCoordenadaLocalidad43.CoordenadaFinalX = FronterasContinental[2].CoordenadaFinal.X;       //0
	NuevaCoordenadaLocalidad43.CoordenadaFinalY = FronterasContinental[2].CoordenadaFinal.Y;         //y
	FronterasLocalidad4.Fronteras.Emplace(NuevaCoordenadaLocalidad43);

	//frontera4 Localidad 2
	//{(0, y), (0, b)}
	CoordenadaLocalidad NuevaCoordenadaLocalidad44;
	NuevaCoordenadaLocalidad44.CoordenadaInicialX = NuevaCoordenadaLocalidad43.CoordenadaFinalX;     //0             |
	NuevaCoordenadaLocalidad44.CoordenadaInicialY = NuevaCoordenadaLocalidad43.CoordenadaFinalY;       //y             |       Fr  Inf
	NuevaCoordenadaLocalidad44.CoordenadaFinalX = NuevaCoordenadaLocalidad41.CoordenadaInicialX;       //0             |
	NuevaCoordenadaLocalidad44.CoordenadaFinalY = NuevaCoordenadaLocalidad41.CoordenadaInicialY;     //b             v
	FronterasLocalidad4.Fronteras.Emplace(NuevaCoordenadaLocalidad44);

	FronterasLocalidades.Emplace(FronterasLocalidad4);

	//for (auto& Fronteras : FronterasLocalidades)
	//{
	//	UE_LOG(LogTemp, Warning, TEXT(" Fronteras Localidades-----------------------------------------------------------"));
	//	for (auto& Frontera : Fronteras.Fronteras)
	//	{
	//		UE_LOG(LogTemp, Warning, TEXT(" Fronteras Localidades-------------------------------********************"));
	//		UE_LOG(LogTemp, Warning, TEXT(" Fronteras: Frontera.CoordenadaInicial.X:_ %d"), Frontera.CoordenadaInicialX);
	//		UE_LOG(LogTemp, Warning, TEXT(" Fronteras: Frontera.CoordenadaIniciall.Y:_ %d"), Frontera.CoordenadaInicialY);
	//		UE_LOG(LogTemp, Warning, TEXT(" Fronteras: Frontera.CoordenadaFinal.X:_ %d"), Frontera.CoordenadaFinalX);
	//		UE_LOG(LogTemp, Warning, TEXT(" Fronteras: Frontera.CoordenadaFinal.Y:_ %d"), Frontera.CoordenadaFinalY);
	//	}
	//}


	//crear 4 Localidades
	for (NumeroLocalidades=0; NumeroLocalidades < 4; NumeroLocalidades++)
	{
		ULocalidad* Localidad;		
		Localidades.Emplace(Localidad = NewObject<ULocalidad>(GetTransientPackage(), ULocalidad::StaticClass()));
		
		Localidad->SetTamanioLocalidad(TamanioLocalidadesX, TamanioLocalidadesY);
		Localidad->SetCoordenadasLocalidad(this, NumeroLocalidades);
		
	}
	//asignar coordenadas para cada Localidad creada

	//cada localidad crea 4 barrios, cada barrio crea 4 cuadras
	
	
}

void UPlataformaContinental::SetNewContinentalShelfSize(int32 InX, int32 InY)
{
	FronterasContinental[0].CoordenadaInicial.X = 0;
	FronterasContinental[0].CoordenadaInicial.Y = 0;
	FronterasContinental[0].CoordenadaFinal.X = 0;
	FronterasContinental[0].CoordenadaFinal.Y = 60 * InY;
	
	FronterasContinental[1].CoordenadaInicial.X = FronterasContinental[0].CoordenadaFinal.X;
	FronterasContinental[1].CoordenadaInicial.Y = FronterasContinental[0].CoordenadaFinal.Y;
	FronterasContinental[1].CoordenadaFinal.X = 60 * InY;
	FronterasContinental[1].CoordenadaFinal.Y = 60 * InY;
	
	FronterasContinental[2].CoordenadaInicial.X = FronterasContinental[1].CoordenadaFinal.X;
	FronterasContinental[2].CoordenadaInicial.Y = FronterasContinental[1].CoordenadaFinal.Y;
	FronterasContinental[2].CoordenadaFinal.X = 60 * InX;
	FronterasContinental[2].CoordenadaFinal.Y = 0;
	
	FronterasContinental[3].CoordenadaInicial.X = FronterasContinental[2].CoordenadaFinal.X;
	FronterasContinental[3].CoordenadaInicial.Y = FronterasContinental[2].CoordenadaFinal.Y;
	FronterasContinental[3].CoordenadaFinal.X = FronterasContinental[0].CoordenadaInicial.X;
	FronterasContinental[3].CoordenadaFinal.Y = FronterasContinental[0].CoordenadaInicial.Y;
}

void UPlataformaContinental::DividirContinenteEnLocalidades()
{
	//cuando cree una localidad se le pasa el tamañon que le corresponde
	//TamañoLocalidadesX = longitud X de la primera Frontera y divida en 2
	//TamañoLocalidadesY = longitud Y de la primera Frontera y divida en 2

	TamanioLocalidadesX = (FronterasContinental[0].CoordenadaFinal.X - FronterasContinental[0].CoordenadaInicial.X) / 2;
	TamanioLocalidadesY = (FronterasContinental[1].CoordenadaFinal.Y - FronterasContinental[1].CoordenadaInicial.Y) / 2;
	NumeroLocalidades = NumeroPuntos;
}

TArray<UPlataformaContinental::Frontera> UPlataformaContinental::GetFronterasContinental()
{
	return FronterasContinental;
}
        