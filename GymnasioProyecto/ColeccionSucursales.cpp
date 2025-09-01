#include <iostream>
#include <sstream>
#include "ColeccionSucursales.h"
using namespace std;

ColeccionSucursales::ColeccionSucursales() {
	can = 0;
	tam = 20;
}

ColeccionSucursales::~ColeccionSucursales() {}

void ColeccionSucursales::setCan(int can) {
	this->can = can;
}

void ColeccionSucursales::setTam(int tam) {
	this->tam = tam;
}

void ColeccionSucursales::agregarSucursal(Sucursal* sucursal) {
	if (sucursal != nullptr && can < tam) {
		sucursales[can] = sucursal;
		can++;
	}
}

void ColeccionSucursales::eliminarSucursal(Sucursal* sucursal) {}

string ColeccionSucursales::toString() const {
	stringstream s;
	for (int i = 0; i < can; i++) {
		s << "La sucursal: " << i + 1 << "es: " << sucursales[i]->toString() << endl;
	}
	return s.str();
}