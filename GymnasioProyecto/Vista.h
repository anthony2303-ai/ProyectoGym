#pragma once
#include <iostream>
#include <sstream>
#include <string>
using namespace std;
class Vista{
private:

public:
	string menuPrincipal();
	string menuDeCreaciones();
	string menuDeInformes();
	string menuDeReporte();
	string menuDeRutinas();
	string menuDeClases();

	string procesoHecho();
	string procesoError();
	string tablaEspecialidades();
};

