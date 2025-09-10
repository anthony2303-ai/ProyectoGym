#pragma once
#include <iostream>
#include <sstream>
using namespace std;

class Cliente {
private:
	int cedula;
	string nombre;
	int telefono;
	string correo;
	string fechaNacimiento;
	char sexo;
	Instructor* instructor;
	ColeccionReporte reporte;
	Ejercicio** rutina;
	Clase** clases;
public:
	Cliente(int, string, int, string, string, char);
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
	string toString() const;
};