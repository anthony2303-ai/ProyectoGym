#pragma once
#include <iostream>
#include <string>
#include <sstream>
#include "Sucursal.h"
#include "Instructor.h"
#include "Clase.h"
#include "Ejercicio.h"
using namespace std;

class Cliente {
private:
	int can;
	int cedula;
	string nombre;
	int telefono;
	string correo;
	string fechaNacimiento;
	char sexo;
	string fechaInscripcion;
	Instructor* instructor;
	Sucursal* sucursal;
	ColeccionReporte reporte;
	Ejercicio** rutina;
	Clase** clases;
public:
	Cliente(int, string, int, string, string, char, Instructor*, Sucursal*);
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
	Sucursal* getSucursal() const;
	Instructor* getInstructor() const;
	string toString() const;
};