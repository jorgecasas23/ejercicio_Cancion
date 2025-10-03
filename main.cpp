#include "cancion.h"


int main(){

	Cancion primera("Hola", "AA", 225);
	Cancion segunda("Adios", "BB", 146);

	primera.mostrarInformacion();
	std::string duracion1 = primera.formatoAMinutos();
	std::cout << duracion1 << std::endl; 
	segunda.mostrarInformacion();
	std::string duracion2 = segunda.formatoAMinutos();
	std::cout << duracion2 << std::endl;



	return 0;
}