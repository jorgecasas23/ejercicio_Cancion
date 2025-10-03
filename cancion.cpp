
#include "cancion.h"
#include <stdio.h>


Cancion::Cancion(std::string titulo, std::string artista, int segundos){
	this->titulo = titulo;
	this->artista = artista;
	this->segundos = segundos;
}

void Cancion::mostrarInformacion(){
	std::cout << "Nombre de la cancion: " << this->titulo << std::endl;
	std::cout << "Nombre del artista que la compuso: " << this->artista << std::endl;
	std::cout << "Duracion de la cancion: " << this->segundos << " segundos" << std::endl;
}

std::string Cancion::formatoAMinutos(){
	int minutos = segundos/60;
	int segundosRestantes = segundos - (60 * minutos);
	std::string duracion = std::to_string(minutos) + ":" + std::to_string(segundosRestantes);
	return duracion;
}