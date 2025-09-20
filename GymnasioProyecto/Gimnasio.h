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
	Ejercicio** ejercicios;
	int canSucursales;
	int canEjercicios;
public:
	Gimnasio();
	~Gimnasio();
	bool agregarEjercicio(Ejercicio*);
	bool agregarSucursal(Sucursal*);
	bool agregarInstructorASucursal(int,Instructor*);
	bool agregarClienteASucursales(int, Cliente*);
	bool mostrarClientesPorSucursal(int);
	void mostrarClienteEspecifico(string);
	void mostrarClientesPorInstructor(int);
	bool mostrarInstructoresPorSucursal(int);
	void mostrarInstructoresPorEspecialidad(string);
	void ingresarReporteClienteEspecifico(string, int, Reporte*);
	void mostrarHistrorialReportesOrdenado(string);


};

