#pragma once
#include "Sucursal.h"
#include "Ejercicio.h"
#include <sstream>
#include <iostream>
#include <string>

using namespace std;
class Gimnasio{
private:
	Sucursal** sucursales;
	//Ejercicio** ejercicios;
	int canSucursales;
	//int canEjercicios;
public:
	Gimnasio();
	~Gimnasio();
	void agregarSucursal(Sucursal*);
	void agregarInstructorASucursal(int,Instructor*);
	void agregarClienteASucursales(int, Cliente*);
	string mostrarClientesPorSucursal(int);
	string mostrarClienteEspecifico(string);
	string mostrarClientesPorInstructor(string);
	string mostrarInstructoresPorSucursal(string);
	string mostrarInstructoresPorEspecialidad(string);
	//void ingresarReporteClienteEspecifico(string id, Reporte);

};

