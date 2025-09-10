#include <iostream>
#include <string>
#include <sstream>
#include "Instructor.h"
#include "Sucursal.h"
using namespace std;

Instructor::Instructor(int cedula, string nombre, int telefono, string correo, string fechaNacimiento, int cantidadEspecialidades, string especialidad1, Sucursal* sucursalAsignada) {
	this->cedula = cedula;
	this->nombre = nombre;
	this->telefono = telefono;
	this->correo = correo;
	this->fechaNacimiento = fechaNacimiento;
	if (cantidadEspecialidades > 0) {
		this->cantidadEspecialidades = cantidadEspecialidades;
		especialidades[0] = especialidad1;
		cantidadEspecialidades++;
	}
	else {
		cantidadEspecialidades = 1;
		especialidades[0] = especialidad1;
		cantidadEspecialidades++;
	}

	sucursal = sucursalAsignada;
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

Sucursal* Instructor::getSucursal() const {
	return sucursal;
}

void Instructor::buscarNombreEspecialidad(string especialidad) {
}

bool Instructor::buscarEspecialidad(string especialidad) {
	bool especialidadEncontrada = false;
	for (int i = 0; i < cantidadEspecialidades, especialidadEncontrada = false; i++) {
		if (especialidades[i] == especialidad) {
			especialidadEncontrada = true;
		}
	}
	return especialidadEncontrada;
}

void Instructor::ingresarEspecialidad(string especialidad) {
	if (cantidadEspecialidades < 8 && buscarEspecialidad(especialidad) == false) {
		especialidades[cantidadEspecialidades] = especialidad;
	}
	cantidadEspecialidades++;
}

string Instructor::toString() const {
	stringstream s;
	s << "La cédula del instructor es: " << cedula << endl
		<< "El nombre del instructor es: " << nombre << endl
		<< "El telefono del instructor es: " << telefono << endl
		<< "El correo del instructor es: " << correo << endl
		<< "La fecha de nacimiento del instructor es: " << fechaNacimiento << endl
		<< "La sucursal asignada del instructor es: " << sucursal->toString() << endl;

	for (int i = 0; i < cantidadEspecialidades; i++) {
		s << "La especialidad " << i + 1 << "del instructor es: " << especialidades[i] << endl;
	}
	return s.str();
}