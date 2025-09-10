#include <iostream>
#include <string>
#include <sstream>
#include "Sucursal.h"
#include "Instructor.h"
#include "Cliente.h"
using namespace std;

Sucursal::Sucursal(int tamanoClientes, int tamanoInstructores, int codigo, string provincia, string canton, string correo, int telefono) {
	cantidadClientes = 0;
	cantidadInstructores = 0;
	this->tamanoClientes = tamanoClientes;
	this->tamanoInstructores = tamanoInstructores;
	this->codigo = codigo;
	this->provincia = provincia;
	this->canton = canton;
	this->correo = correo;
	this->telefono = telefono;

	for (int i = 0; i < tamanoClientes; i++) {
		clientes[i] = nullptr;
	}

	for (int i = 0; i < tamanoInstructores; i++) {
		instructores[i] = nullptr;
	}

	for (int i = 0; i < 20; i++) {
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

	delete[] instructores;
	delete[] clientes;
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

void Sucursal::setCodigo(int codigo) {
	this->codigo = codigo;
}

void Sucursal::setProvincia(string provincia) {
	this->provincia = provincia;
}

void Sucursal::setCanton(string canton) {
	this->canton = canton;
}

void Sucursal::setCorreo(string) {
	this->correo = correo;
}

void Sucursal::setTelefono(int telefono) {
	this->telefono = telefono;
}

string Sucursal::toString() const {
	stringstream s;
	s << "El codigo de la sucursal es: " << codigo << endl
		<< "La provincia donde esta la sucursal es: " << provincia << endl
		<< "El canton donde esta la sucursal es: " << canton << endl
		<< "El correo de la sucursal es: " << correo << endl
		<< "El telefono de la sucursal es: " << telefono << endl;
	return s.str();
}

void Sucursal::insertarInstructor(Instructor* instructor) {
	if (cantidadInstructores < tamanoInstructores) {
		instructores[cantidadInstructores] = instructor;
		cantidadInstructores++;
	}
}

Instructor* Sucursal::buscarInstructor(string nombre) {
	for (int i = 0; i < can; i++) {
		if (instructores[i]->getNombre() == nombre) {
			return instructores[i];
		}
	}
	return nullptr;
}

void Sucursal::eliminarInstructor(int cedula) {
	for (int i = 0; i < can; i++) {
		if (instructores[i]->getCedula() == cedula) {
			delete instructores[i];

			for (int j = i; j < can; j++) {
				instructores[i] = instructores[i + 1];
				can--;
			}
		}
	}
}

void Sucursal::insertarCliente(Cliente* cliente) {
	for (int i = 0; i < tamanoClientes; i++) {
		if (clientes[i] == nullptr) {
			clientes[i] = cliente;
			can++;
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
}

Cliente** Sucursal::listaClientesPorInstructor(Instructor* instructor, int &cantidad) {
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

Cliente** Sucursal::listaClientesPorSucursal(Sucursal* sucursal, int &cantidad) {
	Cliente** lista = new Cliente * [cantidadClientes];
	cantidad = 0;
	
	for (int i = 0; i < cantidadClientes; i++) {
		if (clientes[i]->getSucursal() == sucursal) {
			lista[cantidad] = clientes[i];
			cantidad++;
		}
	}
	return lista;
}

Instructor** Sucursal::listaInstructoresPorSucursal(Sucursal* sucursal, int& cantidad) {
	Instructor** lista = new Instructor * [cantidadInstructores];
	cantidad = 0;

	for (int i = 0; i < cantidadInstructores; i++) {
		if (instructores[i]->getSucursal() == sucursal) {
			lista[cantidad] = instructores[i];
			cantidad++;
		}
	}
	return lista;
}

Instructor** Sucursal::listaInstructoresPorEspecialidad(Sucursal*, int& cantidad) {
}