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
	string salon;
	Instructor* instructor;
	string horario;
public:
	Clase();
	Clase(int, int, string, Instructor*, string);
	~Clase();
	void setCodigo(int);
	void setCapacidad(int);
	void setSalon(string);
	void setInstructor(Instructor*);
	void setHorario(string);
	int getCodigo();
	int getCapacidad();
	string getSalon();
	Instructor* getInstructor();
	string getHorario();
	string toString()const;
};

