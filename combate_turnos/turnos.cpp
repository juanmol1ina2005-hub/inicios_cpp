// turnos.cpp : Este archivo contiene la función "main". La ejecución del programa comienza y termina ahí.
//
#include <string>
#include <iostream>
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

	while (vida_1 > 0 && vida_2 > 0)
	{
		std::cout << "ingrese el dano de personaje 1:" << "\n";
		std::cin >> dano_1;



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
		std::cout << personaje_1 << " queda con: " << vida_1 << "\n";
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

