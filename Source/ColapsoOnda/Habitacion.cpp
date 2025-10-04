// Fill out your copyright notice in the Description page of Project Settings.


#include "Habitacion.h"
#include "Math/UnrealMathUtility.h"

UHabitacion::UHabitacion()
{
	CoordenadasPilares cp;
	cp.X = 0;
	cp.Y = 0;
	cp.Z = 60;
	Coordenadas.Emplace(cp);
	cp.X = 0;
	cp.Y = 60;
	cp.Z = 60;
	Coordenadas.Emplace(cp);
	cp.X = 60;
	cp.Y = 60;
	cp.Z = 60;
	Coordenadas.Emplace(cp);
	cp.X = 60;
	cp.Y = 0;
	cp.Z = 60;
	Coordenadas.Emplace(cp);
	
}

void UHabitacion::LongitudAleatoriaPilares()
{
	int32 Escala = FMath::RandRange(3, 6);
	                                                  Escala = 4;
	TamanioCube = Coordenadas[0].Z * Escala;
	
	for (auto& Pilar : Pilares)
	{
		if (Pilar != nullptr)
		{
			Pilar->SetLongitudZ(Coordenadas[0].Z * Escala);  //le suma el resultado del producto a su propia localizacion en Z, todas las esquinas tope 500 unidades en Z			
		}
	}
	int32 cont = 0;
	int32 aumento = 0;
	int32 j = Pilares.Num();

	for (int Pilar = 0; Pilar < j; Pilar++)
	{
		
		if (Pilares[Pilar] != nullptr && cont < 4)
		{	
			
			//UE_LOG(LogTemp, Warning, TEXT("UHabitacion::LongitudAleatoriaPilares()- Pilares.NuM(): %i, i: %i, %s"), Pilares.Num(), Pilar, *Pilares[Pilar]->GetName());
			//si la (escala + aumento == 1) ubica los pilares uno al lado del otro formando un cuadrada en xy
			Pilares[Pilar]->SetLongitudXY(Coordenadas[cont].X * Escala + aumento, Coordenadas[cont].Y * Escala + aumento);
			//Coordenadas[cont].X += 400;
			//Coordenadas[cont].Y += 400;
			cont++;
	
			if (cont >= 4)
			{
				cont = 0;	
				Coordenadas.Empty();
				CoordenadasPilares cp;
				cp.X = 120;
				cp.Y = 0;
				cp.Z = 60;
				Coordenadas.Emplace(cp);
				cp.X = 120;
				cp.Y = 60;
				cp.Z = 60;
				Coordenadas.Emplace(cp);
				cp.X = 180;
				cp.Y = 60;
				cp.Z = 60;
				Coordenadas.Emplace(cp);
				cp.X = 180;
				cp.Y = 0;
				cp.Z = 60;
				Coordenadas.Emplace(cp);
				
			}
	
		}
		 
	}
}

int32 UHabitacion::Contar()
{
	return Contador--;
}

void UHabitacion::AddPilar(UPilar* InPilar)
{
	Pilares.Emplace(InPilar);
}

int32 UHabitacion::GetTamanioCube()
{
	return TamanioCube;
}

void UHabitacion::SetTamanioXYHabitacion(int32 InX, int32 InY)
{
	int32 Escala = 4;
	int32 cont = 0;
	int32 aumento = 0;
	int32 j = Pilares.Num();
	TamanioCube = Coordenadas[0].Z * InX;
	for (int Pilar = 0; Pilar < j; Pilar++)
	{

		if (Pilares[Pilar] != nullptr && cont <= 4)
		{

			//UE_LOG(LogTemp, Warning, TEXT("UHabitacion::LongitudAleatoriaPilares()- Pilares.NuM(): %i, i: %i, %s"), Pilares.Num(), Pilar, *Pilares[Pilar]->GetName());
			//
			Pilares[Pilar]->SetLongitudXY(Coordenadas[cont].X * InX, Coordenadas[cont].Y * InY);
			cont++;
		}

	}
}