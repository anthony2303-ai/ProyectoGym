#include "Gimnasio.h"
#include "Sucursal.h"
#include "Ejercicio.h"
#include <sstream>
#include <iostream>
#include <string>

Gimnasio::Gimnasio() {
	canSucursales = 0;
	sucursales = new Sucursal * [30];
	for (int i = 0; i < 30; i++) {
		sucursales[i] = nullptr;
	}
}

Gimnasio::~Gimnasio() {
	for (int i = 0; i < 30; i++) {
		delete sucursales[i];
	}
	delete[] sucursales;
}

void Gimnasio::agregarSucursal(Sucursal* sucursal) {
	if (canSucursales < 30) {
		sucursales[canSucursales] = sucursal;
	}
}

void Gimnasio::agregarInstructorASucursal(int codigo, Instructor* instructor) {
	for (int i = 0;  i < canSucursales; i++) {
		if (sucursales[i]->getCodigo() == codigo) {
			sucursales[i]->insertarInstructor(instructor);
		}
	}
}

void Gimnasio::agregarClienteASucursales(int codigo, Cliente* cliente) {
	for (int i = 0; i < canSucursales; i++) {
		if (sucursales[i]->getCodigo() == codigo) {
			sucursales[i]->insertarCliente(cliente);
		}
	}
}


