#include "Clase.h"
#include "Instructor.h"
#include <iostream>
#include <string>
#include <sstream>

using namespace std;

Clase::Clase() {
	codigo = 0;
	capacidad = 0;
	capacidadUtilizada = 0;
	salon = "-";
	instructor = nullptr;
	horario = "-";
	especialidadClase = "-";
}

Clase::Clase(int id,int capacidad,string room,string esp, Instructor* ins,string horario) {
	capacidadUtilizada = 0;
	codigo = id;
	this->capacidad = capacidad;
	salon = room;
	instructor = ins;
	this->horario = horario;
	especialidadClase = esp;
}

Clase::~Clase() {}

void Clase::aumentarCapacidad() {
	capacidadUtilizada = capacidadUtilizada + 1;
}

void Clase::setClaseEspecialidad(string esp) {
	especialidadClase = esp;
}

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

int Clase::getCapacidadUtilizada() {
	return capacidadUtilizada;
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

string Clase::getClaseEspecialidad() {
	return especialidadClase;
}

string Clase::toString() const {
	stringstream s;
	s << "======Informacíon de la clase==========" << endl;
	s << "Especialidad de la clase: " << especialidadClase << endl;
	s << "Codigo de la clase: " << codigo << endl;
	s << "Capacidad de la clase: " << capacidad << endl;
	s << "Espacios disponibles: " << capacidad - capacidadUtilizada<<endl;
	s << "Salon: " << salon << endl;
	s << "Informacion del instructor asignado: " << instructor->toString() << endl;
	s << "Horario de la clase: " << horario << endl;
	s << "=======================================" << endl;
	return s.str();
} 