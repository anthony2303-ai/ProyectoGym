#include "Gimnasio.h"
#include "Sucursal.h"
#include "Ejercicio.h"
#include <sstream>
#include <iostream>
#include <string>

Gimnasio::Gimnasio() {
	canSucursales = 0;
	sucursales = new Sucursal * [30];
	for (int i = 0;i < 30;i++) {
		sucursales[i] = nullptr;
	}
}

Gimnasio::~Gimnasio() {
	for (int i = 0; i < 30; i++) {
		delete sucursales[i];
	}
	delete[] sucursales;
}

void Gimnasio::agregarSucursal(Sucursal* s) {
	if (canSucursales < 30) {
		sucursales[canSucursales] = s;
	}
}

void Gimnasio::agregarInstructorASucursal(int cod, Instructor* ins) {
	for (int i=0 ;i < canSucursales;i++) {
		if (sucursales[i]->getCodigo() == cod) {
			sucursales[i]->insertarInstructor(ins);
		}
	}
}

void Gimnasio::agregarClienteASucursales(int cod, Cliente* cli) {
	for (int i = 0; i < canSucursales; i++) {
		if (sucursales[i]->getCodigo() == cod) {
			sucursales[i]->insertarCliente(cli);
		}
	}
}


