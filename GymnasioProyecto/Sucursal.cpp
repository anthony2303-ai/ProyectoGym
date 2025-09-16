#include <string>
#include <sstream>
#include "Sucursal.h"
#include "Instructor.h"
#include "Cliente.h"
using namespace std;

Sucursal::Sucursal(int tamanoClientes, int tamanoInstructores, int codigo, string provincia, string canton, string correo, int telefono) {
	cantidadClientes = 0;
	cantidadInstructores = 0;
	canClases = 0;
	this->tamanoClientes = tamanoClientes;
	this->tamanoInstructores = tamanoInstructores;
	this->codigo = codigo;
	this->provincia = provincia;
	this->canton = canton;
	this->correo = correo;
	this->telefono = telefono;
	clientes = new Cliente * [tamanoClientes];
	for (int i = 0; i < tamanoClientes; i++) {
		clientes[i] = nullptr;
	}
	instructores = new Instructor * [tamanoInstructores];
	for (int i = 0; i < tamanoInstructores; i++) {
		instructores[i] = nullptr;
	}
	clases = new Clase * [8];
	for (int i = 0; i < 8; i++) {
		clases[i] = nullptr;
	}
}

Sucursal::Sucursal() {
	cantidadClientes = 0;
	cantidadInstructores = 0;
	canClases = 0;
	tamanoClientes = 20;
	tamanoInstructores = 20;
	codigo = 0;
	provincia = "";
	canton = "";
	correo = "";
	telefono = 0;
	clientes = new Cliente * [tamanoClientes];
	for (int i = 0; i < tamanoClientes; i++) {
		clientes[i] = nullptr;
	}
	instructores = new Instructor * [tamanoInstructores];
	for (int i = 0; i < tamanoInstructores; i++) {
		instructores[i] = nullptr;
	}
	clases = new Clase * [8];
	for (int i = 0; i < 8; i++) {
		clases[i] = nullptr;
	}
}

Sucursal::~Sucursal() {
	for (int i = 0; i < tamanoClientes; i++) {
		delete clientes[i];
	}

	for (int i = 0; i < tamanoInstructores; i++) {
		delete instructores[i];
	}

	for (int i = 0; i < 8; i++) {
		delete clases[i];
	}
	delete[] instructores;
	delete[] clientes;
	delete[] clases;
}

void Sucursal::insertarInstructor(Instructor* instructor) {
	if (cantidadInstructores < tamanoInstructores) {
		instructores[cantidadInstructores] = instructor;
		cantidadInstructores++;
	}
}

Instructor* Sucursal::buscarInstructor(string nombre) {
	for (int i = 0; i < cantidadInstructores; i++) {
		if (instructores[i]->getNombre() == nombre) {
			return instructores[i];
		}
	}
	return nullptr;
}

int Sucursal::getCodigo() {
	return codigo;
}

void Sucursal::eliminarInstructor(int cedula) {
	for (int i = 0; i < cantidadInstructores; i++) {
		if (instructores[i]->getCedula() == cedula) {
			delete instructores[i];

			for (int j = i; j < cantidadInstructores; j++) {
				instructores[i] = instructores[i + 1];
				cantidadInstructores--;
			}
		}
	}
}

void Sucursal::insertarCliente(Cliente* cliente) {
	for (int i = 0; i < tamanoClientes; i++) {
		if (clientes[i] == nullptr) {
			clientes[i] = cliente;
			cantidadClientes++;
		}
	}
}

Cliente* Sucursal::buscarCliente(string correo) {
	for (int i = 0; i < cantidadClientes; i++) {
		if (clientes[i]->getCorreo() == correo) {
			return clientes[i];
		}
	}
	return nullptr;
}

void Sucursal::insertarClase(Clase* clase) {
	if (canClases < 8) {
		clases[canClases] = clase;
		canClases++;
	}
}

Cliente** Sucursal::listaClientesPorInstructor(Instructor* instructor, int& cantidad) {
	Cliente** lista = new Cliente * [cantidadClientes];
	cantidad = 0;

	for (int i = 0; i < cantidadClientes; i++) {
		if (clientes[i]->getInstructor() == instructor) {
			lista[cantidad] = clientes[i];
			cantidad++;
		}
	}
	return lista;
}

Cliente** Sucursal::listaClientesPorSucursal(int& cantidad) {
	Cliente** lista = new Cliente * [cantidadClientes];
	cantidad = 0;

	for (int i = 0; i < cantidadClientes; i++) {
		lista[cantidad] = clientes[i];
		cantidad++;
	}
	return lista;
}