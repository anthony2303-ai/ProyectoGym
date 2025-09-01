#pragma once
#include <iostream>
#include "instructor.h"
#include "Sucursal.h"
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
	Sucursal* sucursal;
	float peso;
	float estatura;
	float porcentajeMuscular;
	float porcentajeGrasaViceral;
	float medicionCintura;
	float medicionCadera;
	float medicionPecho;
	float medicionMuslo;
public:
	Cliente();
	virtual ~Cliente();
	int getCedula();
	string getNombre();
	int getTelefono();
	string getCorreo();
	string getFechaNacimiento();
	char getSexo();
	string getFechaInscripcion();
	float getPeso();
	float getEstatura();
	float getPorcentajeMuscular();
	float getPorcentajeGrasaViceral();
	float getMedicionCintura();
	float getMedicionCadera();
	float getMedicionPecho();
	float getMedicionMuslo();
	void setCedula(int);
	void setNombre(string);
	void setTelefono(int);
	void setCorreo(string);
	void setFechaNacimiento(string);
	void setSexo(char);
	void setFechaInscripcion(string);
	void setPeso(float);
	void setEstatura(float);
	void setPorcentajeMuscular(float);
	void setPorcentajeGrasaViceral(float);
	void setMedicionCintura(float);
	void setMedicionCadera(float);
	void setMedicionPecho(float);
	void setMedicionMuslo(float);
	string toString() const;
};

int a;