// Fill out your copyright notice in the Description page of Project Settings.


#include "Planta.h"

//void UPlanta::CrearHabitaciones()
//{
	//UHabitacion* NewHabitacion = NewObject<UHabitacion>(GetTransientPackage(), StaticClass());
	//Habitaciones.Emplace(NewHabitacion);
//}

void UPlanta::AddHabitacion(UHabitacion* InHabitacion)
{
	Habitaciones.Emplace(InHabitacion);
}

//void UPlanta::LongitudPilaresHabitaciones()
//{
//	for (auto& Habitacion : Habitaciones)
//	{
//		Habitacion->LongitudAleatoriaPilares();
//	}
//}