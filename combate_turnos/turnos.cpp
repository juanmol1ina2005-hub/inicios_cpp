// turnos.cpp : Este archivo contiene la función "main". La ejecución del programa comienza y termina ahí.
//
#include <string>
#include <iostream>
const int cantidad_curacion = 60;
const int pociones_max = 2;
void curar(int& vida, int cantidad_curacion, int& pociones_max)
{
	vida += cantidad_curacion;
	pociones_max--;
}
void recibirDano(int& vida, int dano)
{
	vida -= dano;
	if (vida <= 0)
	{ 
		std::cout << "El personaje ha muerto" << "\n";
		std::cout << "vida restante: " << vida << "\n";
	}
}
int main()
{
	int vida_1;
	int vida_2;
	int dano_1;
	int dano_2;
	std::string personaje_1;
	std::string personaje_2;
	std::cout << "ingrese personaje 1:" << "\n";
	std::cin >> personaje_1;
	std::cout << "ingrese vida de personaje 1:" << "\n";
	std::cin >> vida_1;
	std::cout << "ingrese personaje 2:" << "\n";
	std::cin >> personaje_2;
	std::cout << "ingrese vida de personaje 2:" << "\n";
	std::cin >> vida_2;
	int turno = 1;
	int opcion;
	int pociones_1 = pociones_max;
	while (vida_1 > 0 && vida_2 > 0)
	{
		std::cout << "ingrese el dano de personaje 1:" << "\n";
		std::cin >> dano_1;

		if (turno >1)
		{
			
			if (opcion == 1)
			{
				curar(vida_1, cantidad_curacion, pociones_1);
				std::cout << personaje_1 << " queda con: " << vida_1 << "\n";
			}
		}
		// Turno del 1: ataca al 2
		recibirDano(vida_2, dano_1);
		std::cout << personaje_2 << " queda con: " << vida_2 << "\n";

		if (vida_2 <= 0)   // ¿murió el 2? entonces no puede atacar
		{
			break;
		}
		std::cout << "ingrese el dano de personaje 2:" << "\n";
		std::cin >> dano_2;
		
		// Turno del 2: ataca al 1
		recibirDano(vida_1, dano_2);
		std::cout << "quieres curarte? (1: si, 0: no)" << "\n";
		std::cout << personaje_1 << " queda con: " << vida_1 << "\n";
		std::cout << "quieres curarte? (1: si, 0: no)" << "\n";
		std::cout << personaje_2 << " queda con: " << vida_2 << "\n";
		std::cin >> opcion;
		turno++;
	}
		
	// ===== PARTE 3: RESULTADO (después del while) =====
	if (vida_1 <= 0)
	{
		std::cout << "Gano " << personaje_2 << "!\n";
	}
	else
	{
		std::cout << "Gano " << personaje_1 << "!\n";
	}
	
}

