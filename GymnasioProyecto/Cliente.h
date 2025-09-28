#pragma once
#include <iostream>
#include <string>
#include <sstream>

#include "Instructor.h"
#include "Clase.h"
#include "Ejercicio.h"
#include "ColeccionReportes.h"
using namespace std;

class Cliente {
private:
	int cedula;
	string nombre;
	int telefono;
	string correo;
	string fechaNacimiento;
	char sexo;
	string fechaInscripcion;
	Instructor* instructor;
	ColeccionReportes reporte;
	Ejercicio** rutina;
	int canRutina;
	Clase** clases;
	int canClases;
public:
	Cliente(int, string, int, string, string, char, string, Instructor*);
	Cliente();
	virtual ~Cliente();
	int getCedula();
	string getNombre();
	int getTelefono();
	string getCorreo();
	string getFechaNacimiento();
	ColeccionReportes getColeccionReportes();
	char getSexo();
	void setCedula(int);
	void setNombre(string);
	void setTelefono(int);
	void setCorreo(string);
	void setFechaNacimiento(string);
	void setSexo(char);
	void setColeccionReportes(ColeccionReportes r);
	void setIntructor(Instructor*);
	Instructor* getInstructor();
	void insertarEjercicio(Ejercicio*);
	string mostrarRutina();
	string toString();
	void insertarClase(Clase*);
	string mostrarClasesMatriculadas();
	bool buscarClaseMatriculada(int);
	void insetarReporteAColeccion(Reporte*);
	void ordenarReportesPorFecha();
	string mostrarReportes();
	string obtenerReporteGrande(int, bool);
	string obtenerIMC();

};