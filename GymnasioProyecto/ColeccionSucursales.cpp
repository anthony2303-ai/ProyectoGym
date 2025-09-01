#include <iostream>
#include <sstream>
#include "ColeccionSucursales.h"
using namespace std;

ColeccionSucursales::ColeccionSucursales() {
	can = 0;
	for (int i = 0; i < 30; i++) {
		sucursales[i] = nullptr;
	}
}

ColeccionSucursales::~ColeccionSucursales() {
	for (int i = 0; i < 30; i++) {
		delete sucursales[i];
	}
	delete[] sucursales;
}


void ColeccionSucursales::agregarSucursal(Sucursal* sucursal) {
	if (sucursal != nullptr && can < 30) {
		sucursales[can] = sucursal;
		can++;
	}
}

void ColeccionSucursales::eliminarSucursal(int codigo) {
	for (int i = 0; i < can; i++) {
		if (codigo == sucursales[i]->getCodigo()) {
			delete sucursales[i];
		}
	}

}

string ColeccionSucursales::toString() const {
	stringstream s;
	for (int i = 0; i < can; i++) {
		s << "La sucursal: " << i + 1 << "es: " << sucursales[i]->toString() << endl;
	}
	return s.str();
}