#include "Vista.h"
#include <iostream>
#include <sstream>
#include <string>
using namespace std;

string Vista::menuPrincipal() {
	stringstream s;

	s << "---------Bienvenido al sistema del gym PowerLab---------------" << endl;
	s << endl;
	s << "Por favor, ingrese una opcion para continuar. SOLO NUMEROS." << endl;
	s << "1. Crear y agregar una nueva sucursal PowerLab, un nuevo cliente o un nuevo instructor." << endl;
	s << "2. Ver informes variados." << endl;
	s << "3. Menu de reportes." << endl;
	s << "4. Menu de rutinas." << endl;

	return s.str();
}

string Vista::menuDeCreaciones() {
	stringstream s;

	s << "-------------Menu de creacion-----------------" << endl;
	s << "Aqui podras crear nuevas sucursales, cliente o intructores." << endl;
	s << "Por favor, ingrese una opcion. SOLO NUMEROS." << endl;
	s << "1. Crear y agregar una nueva sucursal PowerLab." << endl;
	s << "2. Crear y agregar a una sucursal un nuevo cliente." << endl;
	s << "3. Crear y agregar a una sucursal un nuevo instructor. " << endl;
	//s << "4. Agregar especialidad a instructor exitente." << endl;
	return s.str();
}

string Vista::menuDeInformes() {
	stringstream s;

	s << "--------------Menu de informes----------------" << endl;
	s << "Aqui podras ver los informes de los clientes y intructores de las distintas sucursales y demas..." << endl;
	s <<"Por favor, ingrese una opcion. SOLO NUMEROS." << endl;
	s << "1. Ver lista de clientes por sucursal especifica." << endl;
	s << "2. Ver informacion de un cliente especifico." << endl;
	s << "3. Ver lista de instructores por sucursal espcifica." << endl;
	s << "4. Ver lista de instructores por especialidad." << endl;
	return s.str();
}

string Vista::menuDeReporte() {
	stringstream s;

	s << "-------------Menu de reportes (Acceso solo para instructores)-----------" << endl;
	s << "Aqui podras crear y consultar los reportes de las mediciones de los clientes" << endl;
	s << "1. Crear y asignar un reporte a un cliente existente." << endl;
	s << "2. Consultar los reportes de un cliente." << endl;
	s << "3. Reporte del IMC de los clientes por sucursal. " << endl;
}

string Vista::menuDeRutinas() {



}