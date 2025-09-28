#include <iostream>
#include <string>
#include <sstream>
#include "Instructor.h"
#include "Sucursal.h"
using namespace std;

Instructor::Instructor(int cedula, string nombre, int telefono, string correo, string fechaNacimiento, string especialidad1) {
	this->cedula = cedula;
	this->nombre = nombre;
	this->telefono = telefono;
	this->correo = correo;
	this->cantidadEspecialidades = 0;
	this->fechaNacimiento = fechaNacimiento;
	if (cantidadEspecialidades < 8) {
		especialidades[cantidadEspecialidades] = especialidad1;
		cantidadEspecialidades++;
	}
	
}

Instructor::Instructor() {
	cedula = 0;
	nombre = "";
	telefono = 0;
	correo = "";
	fechaNacimiento = "";
	for (int i = 0;i < 8; i++) {
		especialidades[i] = "-";
	}
	cantidadEspecialidades = 0;
}

Instructor::~Instructor() {}

int Instructor::getCedula() {
	return cedula;
}

string Instructor::getNombre() {
	return nombre;
}

int Instructor::getTelefono() {
	return telefono;
}

string Instructor::getCorreo() {
	return correo;
}

string Instructor::getFechaNacimiento() {
	return fechaNacimiento;
}

void Instructor::setCedula(int cedula) {
	this->cedula = cedula;
}

void Instructor::setNombre(string nombre) {
	this->nombre = nombre;
}

void Instructor::setTelefono(int telefono) {
	this->telefono = telefono;
}

void Instructor::setCorreo(string correo) {
	this->correo = correo;
}

void Instructor::setFechaNacimiento(string fechaNacimiento) {
	this->fechaNacimiento = fechaNacimiento;
}


bool Instructor::buscarEspecialidad(string especialidad) {
	bool especialidadEncontrada = false;
	for (int i = 0; i < cantidadEspecialidades; i++) {
		if (especialidades[i] == especialidad ) {
				especialidadEncontrada = true;
				break;
		}
	}
	return especialidadEncontrada;
}

bool Instructor::ingresarEspecialidad(string especialidad) {
	if (cantidadEspecialidades < 8 && buscarEspecialidad(especialidad) == false) {
		especialidades[cantidadEspecialidades] = especialidad;
		cantidadEspecialidades++;
		return true;
	}
	return false;
}

string Instructor::toString() {
	stringstream s;
	s << "La cedula del instructor es: " << cedula << endl
		<< "El nombre del instructor es: " << nombre << endl
		<< "El telefono del instructor es: " << telefono << endl
		<< "El correo del instructor es: " << correo << endl
		<< "La fecha de nacimiento del instructor es: " << fechaNacimiento << endl;
	int cont = 0;
	for (int i = 0; i < cantidadEspecialidades; i++) {
		cont = cont + 1;
		s << "La especialidad " << cont << " del instructor es: " << especialidades[i] << endl;
	}
	return s.str();
}