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
	bool agregarEspecialidadNuevaaInstructor(int, string);

	string mostrarTodasSucursales();
	string mostrarClientesPorSucursal(int);
	string mostrarClienteEspecifico(string);
	string mostrarClientesPorInstructor(int);

	string mostrarInstructoresPorSucursal(int);
	string mostrarInstructoresPorEspecialidad(string);

	bool ingresarReporteClienteEspecifico(int,string, int, Reporte*);
	string mostrarHistrorialReportesOrdenado(string);
	string mostrarReporteEsp(int, int, string,bool);

	string mostrarIMCdeClientesPorSucursalEsp(int);

	string mostrarbateriaDeEjercicos();
	bool insertarEjercicioEnRutinaCliente(Ejercicio*, string);
	string mostrarRutinaClienteEsp(string);

	bool agregarClaseASucursal(int, Clase*);

	string mostrarClasesPorSucursal(int);
	void matricularClienteAClase(int, int, string);
	string mostrarClientesPorClaseEsp(int, int);
	string mostrarClasesMatriculadasDeUnCliente(int, string);

	Instructor* encontrarInstructor(int,int);
	bool asignarInstructorAClienteEsp(int, Instructor*, string);
	Ejercicio* cogerEjercicio(int);

};

