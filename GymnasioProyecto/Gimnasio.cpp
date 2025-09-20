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

	canEjercicios = 0;
	ejercicios = new Ejercicio * [10];
	for(int i = 0;i < 10;i++) {
		ejercicios[i] = nullptr;
	}
}

Gimnasio::~Gimnasio() {
	for (int i = 0; i < 30; i++) {
		delete sucursales[i];
	}
	delete[] sucursales;

	for (int i = 0;i < 10; i++) {
		delete ejercicios[i];
	}

	delete[] ejercicios;
}

bool Gimnasio::agregarEjercicio(Ejercicio* eje) {
	if (canEjercicios < 10) {
		ejercicios[canEjercicios] = eje;
		canEjercicios++;
		return true;
	}
	else {
		return false;
	}
}

bool Gimnasio::agregarSucursal(Sucursal* sucursal) {
	
	if (canSucursales < 30) {
		sucursales[canSucursales] = sucursal;
		canSucursales++;
		return true;
	}
	else { return false; }
}

bool Gimnasio::agregarInstructorASucursal(int codigo, Instructor* instructor) {
	for (int i = 0;  i < canSucursales; i++) {
		if (sucursales[i]->getCodigo() == codigo) {
			sucursales[i]->insertarInstructor(instructor);
			return true;
		}
		else {
			return false;
		}
	}
}

bool Gimnasio::agregarClienteASucursales(int codigo, Cliente* cliente) {
	for (int i = 0; i < canSucursales; i++) {
		if (sucursales[i]->getCodigo() == codigo) {
			sucursales[i]->insertarCliente(cliente);
			return true;
		}
		else {
			return false;
		}
	}
}

bool Gimnasio::mostrarClientesPorSucursal(int codigo) {
	for (int i = 0; i < canSucursales; i++) {
		if (sucursales[i]->getCodigo() == codigo) {
			sucursales[i]->listaClientesPorSucursal();
			return true;
 		}
	}
	return false;
}

void Gimnasio::mostrarClienteEspecifico(string correoCliente) {
	for (int i = 0; i < canSucursales; i++) {
		if (!(sucursales[i]->buscarCliente(correoCliente) == nullptr)) {
			cout << "El cliente: " << sucursales[i]->buscarCliente(correoCliente)->getNombre()<< " pertenece a la sucursal: " << sucursales[i]->getCodigo() << endl;
			sucursales[i]->buscarCliente(correoCliente)->toString();
		}
		else {
			cout << "Cliente no encontrado en la sucursal: "<<sucursales[i]->getCodigo() << endl;
		}
	}
}

void Gimnasio::mostrarClientesPorInstructor(int codInstructor) {
	for (int i = 0; i < canSucursales;i++) {
		sucursales[i]->listaClientesPorInstructor(codInstructor);
	}
}

bool Gimnasio::mostrarInstructoresPorSucursal(int idSucursal) {
	for (int i = 0; i < canSucursales; i++) {
		if (sucursales[i]->getCodigo() == idSucursal) {
			sucursales[i]->listaInstructoresPorSucursal();
			return true;
		}
	}
	return false;
}

void Gimnasio::mostrarInstructoresPorEspecialidad(string esp) {
	for(int i = 0; i < canSucursales; i++) {
		sucursales[i]->listaInstructoresPorEspecialidad(esp);
	}
}

void Gimnasio::ingresarReporteClienteEspecifico(string correoCliente, int idInstructor, Reporte* r) {
	for (int i = 0; i < canSucursales; i++) {
		if (!(sucursales[i]->buscarCliente(correoCliente) == nullptr) && (sucursales[i]->buscarInstructor(idInstructor) == nullptr)) {
			sucursales[i]->buscarCliente(correoCliente)->getColeccionReportes().insertarReporte(r);
		}else {
			cout << "Cliente no encontrado en la sucursal: " << sucursales[i]->getCodigo() << endl;
		}
	}
}

void Gimnasio::mostrarHistrorialReportesOrdenado(string correoCliente) {
	bool clientEncontrado = false;
	int sucursalDelCliente;
	for (int i = 0; i < canSucursales; i++) {
		if (!(sucursales[i]->buscarCliente(correoCliente) == nullptr)) {
			sucursales[i]->buscarCliente(correoCliente)->getColeccionReportes().ordenarPorFecha();
			clientEncontrado = true;
			sucursalDelCliente = i;
		}
		else {
			cout << "Cliente no encontrado en la sucursal: " << sucursales[i]->getCodigo() << endl;
		}
	}

	if (clientEncontrado == true) {
		sucursales[sucursalDelCliente]->buscarCliente(correoCliente)->getColeccionReportes().toString();
	}

}



