#include <iostream>
#include <sstream>
#include "Instructor.h"
using namespace std;

Instructor::Instructor(int cedula, string nombre, int telefono, string correo, string fechaNacimiento, string especiealidad) {
	this->cedula = cedula;
	this->nombre = nombre;
	this->telefono = telefono;
	this->correo = correo;
	this->fechaNacimiento = fechaNacimiento;
	cant = 0;
	especialidadInstructor[0] = especiealidad;
	cant++;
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

void Instructor::setEspecialidad(string especialidad) {
	if (cant < 8) {
		especialidadInstructor[cant] = especialidad;
		cant++;
	}
}

string	Instructor::toString() const{
	stringstream s;
	s << "La cédula del instructor es: " << cedula << endl
		<< "El nombre del instructor es: " << nombre << endl
		<< "El telefono del instructor es: " << telefono << endl
		<< "El correo del instructor es: " << correo << endl
		<< "La fecha de nacimiento del instructor es: " << fechaNacimiento << endl;
	for (int i = 0; i < cant; i++) {
		s << "La especialidad numero: " << i + 1 << " es: " << especialidadInstructor[i] << endl;
	}
	return s.str();
}