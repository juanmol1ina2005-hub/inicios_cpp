// punteros.cpp : Este archivo contiene la función "main". La ejecución del programa comienza y termina ahí.
//

#include <iostream>
void recibirDano(int* punterovida, int dano)
{
	*punterovida -= dano;
	if (*punterovida <= 0)
	{
		*punterovida = 0;
		std::cout << "el enemigo a muerto" << "\n";

	}
	else
	{
		std::cout << "el enemigo a recibido dano" << "\n";
	}
}
	
//
//int main()
//{
//    int vida = 600;
//	int* punteroVida = &vida;
//
//	std::cout << "vida:" << vida<< "\n";
//	std::cout << "Direccion: " << punteroVida<< "\n";
//	*punteroVida = 540;
//	std::cout << "vida ahora:" << vida<< "\n";
//	
//}
int main()
{
	int vida = 600;
	int dano;
	std::cout << "cuanto dano quieres hacerle al enemigo?" << std::endl;
	std::cin >> dano;
	recibirDano(&vida, dano);
	std::cout << "dano recibido: " << dano << "\n";
	std::cout << "vida restante: " << vida << "\n";
}
