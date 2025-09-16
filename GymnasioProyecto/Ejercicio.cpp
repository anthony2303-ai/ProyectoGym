#include "Ejercicio.h"
#include <iostream>
#include <sstream>
#include <string>

Ejercicio::Ejercicio() {
	nombre = "";
	tipo = "";
}

Ejercicio::Ejercicio(string nombre, string tipo) {
	this->nombre = nombre;
	this->tipo = tipo;
}

Ejercicio::~Ejercicio() {}

string Ejercicio::getNombre() {
	return nombre;
}

string Ejercicio::getTipo() {
	return tipo;
}

void Ejercicio::setNombre(string nombre) {
	this->nombre = nombre;
}

void Ejercicio::setTipo(string tipo) {
	this->tipo = tipo;
}

string Ejercicio::toString() const {
	stringstream s;
	s << "El nombre del ejercicio es: " << nombre << endl
	<< "El tipo de ejercicio es: " << tipo << endl;
	return s.str();
}