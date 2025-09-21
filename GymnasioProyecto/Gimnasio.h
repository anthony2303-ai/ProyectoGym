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
	bool mostrarClienteEspecifico(string);
	void mostrarClientesPorInstructor(int);

	bool mostrarInstructoresPorSucursal(int);
	void mostrarInstructoresPorEspecialidad(string);

	bool ingresarReporteClienteEspecifico(string, int, Reporte*);
	void mostrarHistrorialReportesOrdenado(string);

	bool mostrarIMCdeClientesPorSucursalEsp(int);

	string mostrarbateriaDeEjercicos();
	bool insertarEjercicioEnRutinaCliente(int, string);
	bool mostrarRutinaClienteEsp(string);

	bool agregarClaseASucursal(int, Clase*);

	bool mostrarClasesPorSucursal(int);
	void matricularClienteAClase(int, int, string);
	void mostrarClientesPorClaseEsp(int, int);
	bool mostrarClasesMatriculadasDeUnCliente(int, string);
};

