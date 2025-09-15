#pragma once
#include <iostream>
#include <string>
#include <sstream>

#include "Instructor.h"
#include "Clase.h"
#include "Ejercicio.h"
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
	//ColeccionReporte reporte;
	Ejercicio** rutina;
	int canRutina;
	Clase** clases;
	int canClases;
public:
	Cliente(int, string, int, string, string, char, string, Instructor* /*,ColeccionReporte*/);
	Cliente();
	virtual ~Cliente();
	int getCedula();
	string getNombre();
	int getTelefono();
	string getCorreo();
	string getFechaNacimiento();
	char getSexo();
	void setCedula(int);
	void setNombre(string);
	void setTelefono(int);
	void setCorreo(string);
	void setFechaNacimiento(string);
	void setSexo(char);
	
	Instructor* getInstructor() const;
	string toString() const;
};