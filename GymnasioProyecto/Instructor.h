#pragma once
#include <iostream>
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
	Clase* clase;
public:
	Instructor();
	virtual ~Instructor();
	int getCedula();
	string getNombre();
	int getTelefono();
	string getCorreo();
	string fechaNacimiento();
	void setCedula(int);
	void setNombre(string);
	void setTelefono(int);
	void setCorreo(string);
	void setFechaNacimiento(string);
	string toString() const;
	void eliminarEspecialidad(string);
	string listarEspecialidades();
	int getEdad();
	void asignarClase(Clase*);
	void removerClase(Cliente*);
	Clase** getClasesAsignadas(Cliente*);
};
