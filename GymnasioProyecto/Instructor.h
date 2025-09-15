#pragma once
#include <iostream>
#include <string>
#include <sstream>

using namespace std;

class Instructor {
private:
	int cedula;
	string nombre;
	int telefono;
	string correo;
	string fechaNacimiento;
	string especialidades[8];
	int cantidadEspecialidades;
public:
	Instructor(int, string, int, string, string, int, string);
	Instructor();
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
	
	string toString() const;
	void buscarNombreEspecialidad(string);
	bool buscarEspecialidad(string);
	void ingresarEspecialidad(string);
	void eliminarEspecialidad(string);
	string listarEspecialidades();
	int getEdad();
	
	
	
};
