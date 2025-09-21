#pragma once
#include "Instructor.h"
#include <iostream>
#include <string>
#include <sstream>

using namespace std;

class Clase {
private:
	int codigo;
	int capacidad;
	int capacidadUtilizada;
	string salon;
	string especialidadClase;
	Instructor* instructor;
	string horario;
public:
	Clase();
	Clase(int, int, string, string, Instructor*, string);
	~Clase();
	void aumentarCapacidad();
	void setCodigo(int);
	void setClaseEspecialidad(string);
	void setCapacidad(int);
	void setSalon(string);
	void setInstructor(Instructor*);
	void setHorario(string);
	int getCapacidadUtilizada();
	string getClaseEspecialidad();
	int getCodigo();
	int getCapacidad();
	string getSalon();
	Instructor* getInstructor();
	string getHorario();
	string toString()const;
};

