#pragma once
#include <iostream>
#include <string>
#include <sstream>

using namespace std;

#include "Sucursal.h"


Sucursal::Sucursal() {
	codigo = 0;
	provincia = "-";
	canton = "-";
	correo = "-";
	telefono = 0;
}
Sucursal::Sucursal(int code, string provincia, string canton, string correo, int tel) {
	codigo = code;
	this->provincia = provincia;
	this->canton = canton;
	this->correo = correo;
	telefono = tel;
}

Sucursal::~Sucursal() {}//No se que tan nesesario sea

void Sucursal::setCodigo(int code) {
	codigo = code;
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
void Sucursal::setTelefono(int tel) {
	telefono = tel;
}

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
