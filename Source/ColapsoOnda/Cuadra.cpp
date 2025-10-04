// Fill out your copyright notice in the Description page of Project Settings.


#include "Cuadra.h"
#include "Barrio.h"

UCuadra::UCuadra()
{ 
	
	//cuatro puntos, coordenadas?
	//la cuadra le pasa las coordenadas al inmueble llamando la funcion de Habitacion->SetTamanioXYHabitacion(int32 InX, int32 InY)
	//no se puede pasar las coordenadas, se deben convertir int32, 
	for (int32 i = 0; i < 4; i++)
	{


		Frontera NewFrontera;

		NewFrontera.CoordenadaInicial.X = 0;
		NewFrontera.CoordenadaInicial.Y = 0;
		NewFrontera.CoordenadaFinal.X = 0;
		NewFrontera.CoordenadaFinal.Y = 0;

		FronterasCuadras.Emplace(NewFrontera);
	}


}

void UCuadra::SetTamanioCuadra(int32 InTamanioCuadraX, int32 InTamanioCuadraY)
{
	TamanioCuadraX = InTamanioCuadraX;
	TamanioCuadraY = InTamanioCuadraY;
}

void UCuadra::SetCoordenadasCuadra(UBarrio* InBarrio, int32 InNumeroCuadra)
{
	if (InBarrio != nullptr && FronterasCuadras.Num() >= 4)
	{
		//primera frotera				
		FronterasCuadras[0].CoordenadaInicial.X = InBarrio->FronterasCuadras[InNumeroCuadra].Fronteras[0].CoordenadaInicialX;
		FronterasCuadras[0].CoordenadaInicial.Y = InBarrio->FronterasCuadras[InNumeroCuadra].Fronteras[0].CoordenadaInicialY;
		FronterasCuadras[0].CoordenadaFinal.X = InBarrio->FronterasCuadras[InNumeroCuadra].Fronteras[0].CoordenadaFinalX;
		FronterasCuadras[0].CoordenadaFinal.Y = InBarrio->FronterasCuadras[InNumeroCuadra].Fronteras[0].CoordenadaFinalY;
		
		//Segunda frotera 			  												
		FronterasCuadras[1].CoordenadaInicial.X = InBarrio->FronterasCuadras[InNumeroCuadra].Fronteras[1].CoordenadaInicialX;
		FronterasCuadras[1].CoordenadaInicial.Y = InBarrio->FronterasCuadras[InNumeroCuadra].Fronteras[1].CoordenadaInicialY;
		FronterasCuadras[1].CoordenadaFinal.X = InBarrio->FronterasCuadras[InNumeroCuadra].Fronteras[1].CoordenadaFinalX;
		FronterasCuadras[1].CoordenadaFinal.Y = InBarrio->FronterasCuadras[InNumeroCuadra].Fronteras[1].CoordenadaFinalY;
		
		//Tercer frotera 			  												
		FronterasCuadras[2].CoordenadaInicial.X = InBarrio->FronterasCuadras[InNumeroCuadra].Fronteras[2].CoordenadaInicialX;
		FronterasCuadras[2].CoordenadaInicial.Y = InBarrio->FronterasCuadras[InNumeroCuadra].Fronteras[2].CoordenadaInicialY;
		FronterasCuadras[2].CoordenadaFinal.X = InBarrio->FronterasCuadras[InNumeroCuadra].Fronteras[2].CoordenadaFinalX;
		FronterasCuadras[2].CoordenadaFinal.Y = InBarrio->FronterasCuadras[InNumeroCuadra].Fronteras[2].CoordenadaFinalY;
		
		//Cuarta frotera 			 												
		FronterasCuadras[3].CoordenadaInicial.X = InBarrio->FronterasCuadras[InNumeroCuadra].Fronteras[3].CoordenadaInicialX;
		FronterasCuadras[3].CoordenadaInicial.Y = InBarrio->FronterasCuadras[InNumeroCuadra].Fronteras[3].CoordenadaInicialY;
		FronterasCuadras[3].CoordenadaFinal.X = InBarrio->FronterasCuadras[InNumeroCuadra].Fronteras[3].CoordenadaFinalX;
		FronterasCuadras[3].CoordenadaFinal.Y = InBarrio->FronterasCuadras[InNumeroCuadra].Fronteras[3].CoordenadaFinalY;

		//debug 
		//UE_LOG(LogTemp, Warning, TEXT("                                         NumeroCuadra %d"), InNumeroCuadra);
		//for (auto& Frontera : FronterasCuadras)
		//{
		//	UE_LOG(LogTemp, Warning, TEXT(" Frontera "));
		//	
		//		UE_LOG(LogTemp, Warning, TEXT(" Frontera Cuadra"));
		//		UE_LOG(LogTemp, Warning, TEXT(" Frontera: Frontera.CoordenadaInicial.X:_ %d"), Frontera.CoordenadaInicial.X);
		//		UE_LOG(LogTemp, Warning, TEXT(" Frontera: Frontera.CoordenadaIniciall.Y:_ %d"), Frontera.CoordenadaInicial.Y);
		//		UE_LOG(LogTemp, Warning, TEXT(" Frontera: Frontera.CoordenadaFinal.X:_ %d"), Frontera.CoordenadaFinal.X);
		//		UE_LOG(LogTemp, Warning, TEXT(" Frontera: Frontera.CoordenadaFinal.Y:_ %d"), Frontera.CoordenadaFinal.Y);
		//	
		//}
		//UE_LOG(LogTemp, Warning, TEXT(" "));
	}
}
