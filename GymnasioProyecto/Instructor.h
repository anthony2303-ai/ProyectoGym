#pragma once
#include <iostream>
#include <sstream>
#include <string>
#include "Cliente.h"
using namespace std;

class Instructor {
private:
	int cedula;
	string nombre;
	int telefono;
	string correo;
	string fechaNacimiento;
	string especialidadInstructor[8];
	int cant;
public:
	Instructor(int, string, int, string, string, string);
	virtual ~Instructor();
	int getCedula();
	string getNombre();
	int getTelefono();
	string getCorreo();
	string getFechaNacimiento();
	
	void setCedula(int);
	void setNombre(string);
	void setTelefono(int);
	void setCorreo(string);
	void setFechaNacimiento(string);
	void setEspecialidad(string);
	//string reporteMedicion(Cliente*);
	string toString()const;
	
};