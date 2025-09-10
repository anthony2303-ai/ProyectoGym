#include "Clase.h"
#include "Instructor.h"
#include <iostream>
#include <string>
#include <sstream>

using namespace std;

Clase::Clase() {
	codigo = 0;
	capacidad = 0;
	salon = "-";
	instructor = nullptr;
	horario = "-";
}

Clase::Clase(int id,int capacidad,string room, Instructor* ins,string horario) {
	codigo = id;
	this->capacidad = capacidad;
	salon = room;
	instructor = ins;
	this->horario = horario;
}

Clase::~Clase() {}

void Clase::setCodigo(int id) {
	codigo = id;
}

void Clase::setCapacidad(int capacidad) {
	this->capacidad = capacidad;
}

void Clase::setSalon(string room) {
	salon = room;
}

void Clase::setInstructor(Instructor* ins) {
	instructor = ins;
}

void Clase::setHorario(string horario) {
	this->horario = horario;
}

int Clase::getCodigo() {
	return codigo;
}

int Clase::getCapacidad() {
	return capacidad;
}

string Clase::getSalon() {
	return salon;
}

Instructor* Clase::getInstructor() {
	return instructor;
}

string Clase::getHorario() {
	return horario;
}

string Clase::toString() const {
	stringstream s;
	s << "======Informacíon de la clase==========" << endl;
	s << "Codigo de la clase: " << codigo << endl;
	s << "Capacidad de la clase: " << capacidad << endl;
	s << "Salon: " << salon << endl;
	s << "Informacion del instructor asignado: " << instructor->toString() << endl;
	s << "Horario de la clase: " << horario << endl;
	s << "=======================================" << endl;
	return s.str();
} 