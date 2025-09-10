#include "Ejercicio.h"
#include <iostream>
#include <sstream>
#include <string>

Ejercicio::Ejercicio() {
	nombre = "-";
	tipo = "-";
}

Ejercicio::Ejercicio(string nom, string tipo) {
	nombre = nom;
	this->tipo = tipo;
}

Ejercicio::~Ejercicio(){}

void Ejercicio::setNombre(string nom) {
	nombre = nom;
}

void Ejercicio::setTipo(string tipo) {
	this->tipo = tipo;
}

string Ejercicio::getNombre() {
	return nombre;
}

string Ejercicio::getTipo() {
	return tipo;
}

string Ejercicio::toString() const {
	stringstream s;
	s << "Nombre del ejercicio: " << nombre << endl;
	s << "Parte que se trabaja con este ejercicio: " << tipo << endl;
	return s.str();
}