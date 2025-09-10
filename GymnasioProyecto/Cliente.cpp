#include <iostream>
#include <string>
#include <sstream>
#include "Sucursal.h"
#include "Instructor.h"
#include "Cliente.h"
using namespace std;

Cliente::Cliente(int cedula, string nombre, int telefono, string correo, string fechaNacimiento, char sexo, Instructor* instructorAsignado, Sucursal* sucursalAsignada) {
	can = 0;
	this->cedula = cedula;
	this->nombre = nombre;
	this->telefono = telefono;
	this->correo = correo;
	this->fechaNacimiento = fechaNacimiento;
	this->sexo = sexo;
	instructor = instructorAsignado;
	sucursal = sucursalAsignada;
}

Cliente::~Cliente() {}

int Cliente::getCedula() {
	return cedula;
}

string Cliente::getNombre() {
	return nombre;
}

int Cliente::getTelefono() {
	return telefono;
}

string Cliente::getCorreo() {
	return correo;
}

string Cliente::getFechaNacimiento() {
	return fechaNacimiento;
}

char Cliente::getSexo() {
	return sexo;
}

void Cliente::setCedula(int cedula) {
	this->cedula;
}

void Cliente::setNombre(string nombre) {
	this->nombre = nombre;
}

void Cliente::setTelefono(int telefono) {
	this->telefono = telefono;
}

void Cliente::setCorreo(string correo) {
	this->correo = correo;
}

void Cliente::setFechaNacimiento(string fechaNacimiento) {
	this->fechaNacimiento = fechaNacimiento;
}

void Cliente::setSexo(char sexo) {
	this->sexo = sexo;
}

string Cliente::toString() const {
	stringstream s;
	s << "La cédula del cliente es: " << cedula << endl
		<< "El nombre del cliente es: " << nombre << endl
		<< "El telefono del cliente es: " << telefono << endl
		<< "El correo del cliente es: " << correo << endl
		<< "La fecha de nacimiento del cliente es: " << fechaNacimiento << endl
		<< "El sexo del cliente es: " << sexo << endl
		<< "El instructor asignado del cliente es: " << instructor->toString() << endl
		<< "La sucursal asignada del cliente es: " << sucursal->toString() << endl;
	return s.str();
}

Sucursal* Cliente::getSucursal() const {
	return sucursal;
}

Instructor* Cliente::getInstructor() const {
	return instructor;
}