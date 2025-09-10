#pragma once
#include <iostream>
#include <string>
#include <sstream>
#include "Sucursal.h"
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
	Cliente* cliente;
	Sucursal* sucursal;
	Clase* clase;
public:
	Instructor(int, string, int, string, string, int, string, Sucursal*);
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
	Sucursal* getSucursal() const;
	string toString() const;
	void buscarNombreEspecialidad(string);
	bool buscarEspecialidad(string);
	void ingresarEspecialidad(string);
	void eliminarEspecialidad(string);
	string listarEspecialidades();
	int getEdad();
	void asignarClase(Clase*);
	void removerClase(Cliente*);
	Clase** getClasesAsignadas(Cliente*);
};
