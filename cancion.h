#ifndef CANCION_H
#define CANCION_H

#include <string>
#include <iostream>

class Cancion{
	private:
		std::string titulo;
		std::string artista;
		int segundos;

	public:
		Cancion(std::string titulo, std::string artista, int segundos);	
		void mostrarInformacion();
		std::string formatoAMinutos();
};


#endif