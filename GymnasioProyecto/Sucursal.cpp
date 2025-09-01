#include <iostream>
#include <sstream>
#include "Sucursal.h"
using namespace std;

Sucursal::Sucursal() {
	codigo = 0;
	provincia = "";
	canton = "";
	correo = "";
	telefono = 0;
}

Sucursal::Sucursal(int codigo, string provincia, string canton, string correo, int telefono) {
	this->codigo = codigo;
	this->provincia = provincia;
	this->canton = canton;
	this->correo = correo;
	this->telefono = telefono;
}

Sucursal::~Sucursal() {}

int Sucursal::getCodigo() {
	return codigo;
}

string Sucursal::getProvincia() {
	return provincia;
}

string Sucursal::getCanton() {
	return canton;
}

string Sucursal::getCorreo() {
	return correo;
}

int Sucursal::getTelefono() {
	return telefono;
}

void Sucursal::setCodigo(int codigo) {
	this->codigo = codigo;
}

void Sucursal::setProvincia(string provincia) {
	this->provincia = provincia;
}

void Sucursal::setCanton(string canton) {
	this->canton = canton;
}

void Sucursal::setCorreo(string correo) {
	this->correo = correo;
}

void Sucursal::setTelefono(int telefono) {
	this->telefono = telefono;
}

string Sucursal::toString() const {
	stringstream s;
	s << "El código de la sucursal es: " << codigo << endl
		<< "La sucursal está en la provincia de: " << provincia << endl
		<< "La sucursal está en el cantón de: " << canton << endl
		<< "El correo de la sucursal es: " << correo << endl
		<< "El telefono de la sucursal es: " << telefono << endl;
	return s.str();
}