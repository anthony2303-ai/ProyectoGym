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
	s << "5. menu de clases." << endl;
	s << "6. Salir." << endl;

	return s.str();
}

string Vista::menuDeCreaciones() {
	stringstream s;

	s << "-------------Menu de creacion-----------------" << endl;
	s << "Aqui podras crear nuevas sucursales, clientes o intructores." << endl;
	s << "Por favor, ingrese una opcion. SOLO NUMEROS." << endl;
	s << "1. Crear y agregar una nueva sucursal PowerLab." << endl;
	s << "2. Crear y agregar a una sucursal un nuevo cliente." << endl;
	s << "3. Crear y agregar a una sucursal un nuevo instructor. " << endl;
	s << "4. Agregar otra especialidad a instructor exitente." << endl;
	s << "5. Asignar instructor EXISTENTE a un cliente EXISTENTE." << endl;
	s << "6. Volver al menu principal." << endl;

	return s.str();
}

string Vista::menuDeInformes() {
	stringstream s;

	s << "--------------Menu de informes----------------" << endl;
	s << "Aqui podras ver los informes de los clientes y intructores de las distintas sucursales y demas..." << endl;
	s <<"Por favor, ingrese una opcion. SOLO NUMEROS." << endl;
	s << "0. Ver sucursales existentes." << endl;
	s << "1. Ver lista de clientes por sucursal especifica." << endl;
	s << "2. Ver informacion de un cliente especifico." << endl;
	s << "3. Ver lista de clientes por instructor especifico." << endl;
	s << "4. Ver lista de instructores por sucursal espcifica." << endl;
	s << "5. Ver lista de instructores por especialidad." << endl;
	s << "6. Volver al menu principal." << endl;
	return s.str();
}

string Vista::menuDeReporte() {
	stringstream s;

	s << "-------------Menu de reportes (Acceso solo para instructores)-----------" << endl;
	s << "Aqui podras crear y consultar los reportes de las mediciones de los clientes" << endl;
	s << "Por favor, digite una opcion. SOLO NUMEROS. " << endl;
	s << "1. Crear y asignar un reporte a un cliente existente." << endl;
	s << "2. Consultar los reportes de un cliente." << endl;
	s << "3. Reporte del IMC de los clientes por sucursal. " << endl;
	s << "4. Volver al menu principal." << endl;
	return s.str();
}

string Vista::menuDeRutinas() {
	stringstream s;

	s << "-------------------------Menu de rutinas-----------------------------------" << endl;
	s << "Aqui podras agregar ejercicios a la bateria de ejercicios." << endl;
	s << "Tambien podras asignar ejercicos a los clientes en base a los ejercicios de la bateria de ejercicios. " << endl;
	s << "Y por ultimo, podras consultar la rutina de los clientes de cualquier susucursal." << endl;
	s << "Por favor, digite una opcion. SOLO NUMEROS." << endl;
	s << "1. Agregar un ejercicio a la bateria de ejercicios." << endl;
	s << "2. Asignarle a un cliente un ejercicio de la bateria de ejercicios." << endl;
	s << "3. Consultar la rutina de un cliente de cualquier sucursal." << endl;
	s << "4. Volver al menu principal." << endl;
	return s.str();
}

string Vista::menuDeClases() {
	stringstream s;

	s << "--------------------------Menu de clases------------------" << endl;
	s << "Aqui podras crear, agregar y visualizar las clases grupales a una sucursal especifica." << endl;
	s << "Tambien podras matricular clientes a las clases existentes y verficar los clientes matriculados por clase especifica." << endl;
	s << "Y por ultimo, podras ver las clases que tiene matriculadas un cliente especifico. " << endl;
	s << "Por favor, digite una opcion. SOLO NUMEROS." << endl;
	s << "1. Crear y agregar una clase a una sucursal especifica." << endl;
	s << "2. Ver las clases exitentes por susucrsal." << endl;
	s << "3. Matricular un cliente a una clase especifica." << endl;
	s << "4. Ver la la lista de clientes matriculados a una clase especifica." << endl;
	s << "5. Ver las clases de un cliente especifico." << endl;
	s << "6. Volver al menu principal." << endl;
	return s.str();
}

string Vista::procesoHecho() {

	stringstream s;

	s << "Proceso hecho satisfactoriamente." << endl;
	return s.str();
}

string Vista::procesoError() {
	stringstream s;
	s << "ERROR. Algo salio mal. Vuelva a intentarlo mas tarde..." << endl;
	return s.str();
}

string Vista::tablaEspecialidades() {
	stringstream s;
	s << "############################################################################" << endl;
	s << "Tabla de especialidades. FAVOR DIGITELA COMO SE VEN EN PANTALLA." << endl;
	s << "CrossFit" << endl;
	s << "HIIT" << endl;
	s << "TRX" << endl;
	s << "Pesas" << endl;
	s << "spinning" << endl;
	s << "Cardio" << endl;
	s << "Yoga" << endl;
	s << "Zumba" << endl;
	s << "############################################################################" << endl;
	return s.str();
}