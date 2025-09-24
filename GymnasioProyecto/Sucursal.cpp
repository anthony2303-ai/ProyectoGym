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

Sucursal::Sucursal(int tamanoClientes, int tamanoInstructores) {
	cantidadClientes = 0;
	cantidadInstructores = 0;
	canClases = 0;
	this->tamanoClientes = tamanoClientes;
	this->tamanoInstructores = tamanoInstructores;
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

Clase* Sucursal::buscarClase(int codigo) {
	for (int i = 0; i < canClases; i++) {
		if (clases[i]->getCodigo() == codigo) {
			return clases[i];
		}
	}
	return nullptr;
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

void Sucursal::setCanton(string canton){
	this->canton = canton;
}
void Sucursal::setCodigo(int codigo){
	this->codigo = codigo;
}
void Sucursal::setCorreo(string correo) {
	this->correo = correo;
}
void Sucursal::setProvincia(string provincia) {
	this->provincia = provincia;
}
void Sucursal::setTelefono(int tel) {
	telefono = tel;
}

string Sucursal::toString() {
	stringstream s;

	s << "================Informacion de la sucursal======================" << endl;
	s << "Capacidad de clientes de la sucursal: " << tamanoClientes << endl;
	s << "Capacidad de intructores de la sucursal: " << tamanoInstructores << endl;
	s << "Codigo de la sucursal: " << codigo << endl;
	s << "Provincia: " << provincia << endl;
	s << "Canton: " << canton << endl;
	s << "Correo de la sucursal: " << correo << endl;
	s << "Telefono de la sucursal: " << telefono << endl;
	return s.str();
}

void Sucursal::insertarCliente(Cliente* cliente) {
	for (int i = 0; i < tamanoClientes; i++) {
		if (clientes[i] == nullptr) {
			clientes[i] = cliente;
			cantidadClientes++;
		}
	}
}


void Sucursal::insertarClase(Clase* clase) {
	if (canClases < 8) {
		clases[canClases] = clase;
		canClases++;
	}
}

string Sucursal::listaClientesPorInstructor(int cod) {
	stringstream s;

	for (int i = 0; i < cantidadClientes;i++) {
		if (clientes[i]->getInstructor()->getCedula() == cod) {
			s << "Los clientes asociados al instructor con la identificacion: " << cod << " son:" << endl;
			s << clientes[i]->toString() << endl;
		}
	}
	return s.str();
}

string Sucursal::listaClientesPorSucursal() {
	stringstream s;
		
		s << "Lista de clientes de la sucursal: " << codigo << endl;
		for (int i = 0; i < cantidadClientes; i++) {
			s<<i<<"# " << clientes[i]->toString() << endl;
			s << "============================================" << endl;
		}

	
	return s.str();
}

string Sucursal::listaInstructoresPorSucursal() {
	stringstream ss;

		ss << "Lista de instructores de la sucursal: " << codigo << endl;
		for (int i = 0;i < cantidadInstructores;i++) {
			ss <<i<<"# " << instructores[i]->toString() << endl;
			ss << "============================================" << endl;
		}	
		return ss.str();
}

string Sucursal::listaInstructoresPorEspecialidad(string esp) {
	stringstream s;
	s << "Lista de instructrores segun especialidad en la sucursal: " << codigo << endl;
	for (int i = 0; i < cantidadInstructores;i++) {
		
		if (instructores[i]->buscarEspecialidad(esp) == true) {
			s << instructores[i]->toString() << endl;
		}
	}
	s << "=======Fin de la lista de la sucursal N#: "<<codigo << endl;
	
	return s.str();

}

Cliente* Sucursal::buscarCliente(string correo) {
	for (int i = 0; i < cantidadClientes; i++) {
		if (clientes[i]->getCorreo() == correo) {
			return clientes[i];
		}
	}
	return nullptr;
}

Instructor* Sucursal::buscarInstructor(int ced) {
	for (int i = 0; i < cantidadInstructores; i++) {
		if (instructores[i]->getCedula() == ced) {
			return instructores[i];
		}
	}
	return nullptr;
}

string Sucursal::mostrarClientesSegunIMC() {
	stringstream s;
	int delgadezSevera = 0;
	int delgadezModerada = 0;
	int delgadezLeve = 0;
	int normal = 0;
	int PreObesidad = 0;
	int ObesidadLeve = 0;
	int ObesidadModerada = 0;
	int obesidadSevera = 0;
	int obesidadMorbida = 0;
	
	s << "======================Clientes con delgadez severa: ===========================" << endl;
	for (int i = 0;i < cantidadClientes;i++) {
		if (clientes[i]->getColeccionReportes().obtenerIMCReporte() == "Delgadez-severa") {
			s << clientes[i]->toString();
			delgadezSevera++;
		}
	}

	s << "======================Clientes con delgadez moderada: =========================" << endl;
	for (int i = 0;i < cantidadClientes;i++) {
		if (clientes[i]->getColeccionReportes().obtenerIMCReporte() == "Delgadez-moderada") {
			s << clientes[i]->toString();
			delgadezModerada++;
		}
	}

	s << "======================Clientes con delgadez leve: =============================" << endl;
	for (int i = 0;i < cantidadClientes;i++) {
		if (clientes[i]->getColeccionReportes().obtenerIMCReporte() == "Delgadez-leve") {
			s << clientes[i]->toString();
			delgadezLeve++;
		}
	}

	s << "======================Clientes con un IMC normal: =============================" << endl;
	for (int i = 0;i < cantidadClientes;i++) {
		if (clientes[i]->getColeccionReportes().obtenerIMCReporte() == "Normal") {
			s << clientes[i]->toString();
			normal++;
		}
	}

	s << "======================Clientes con Pre-Obesidad: =============================" << endl;
	for (int i = 0;i < cantidadClientes;i++) {
		if (clientes[i]->getColeccionReportes().obtenerIMCReporte() == "Pre-obesidad") {
			s << clientes[i]->toString();
			PreObesidad++;
		}
	}

	s << "======================Clientes con obecidad leve: =============================" << endl;
	for (int i = 0;i < cantidadClientes;i++) {
		if (clientes[i]->getColeccionReportes().obtenerIMCReporte() == "Obesidad-leve") {
			s << clientes[i]->toString();
			ObesidadLeve++;
		}
	}

	s << "======================Clientes con obecidad moderada: =============================" << endl;
	for (int i = 0;i < cantidadClientes;i++) {
		if (clientes[i]->getColeccionReportes().obtenerIMCReporte() == "Obesidad-media") {
			s << clientes[i]->toString();
			ObesidadModerada++;
		}
	}

	s << "======================Clientes con obecidad Morbida: =============================" << endl;
	for (int i = 0;i < cantidadClientes;i++) {
		if (clientes[i]->getColeccionReportes().obtenerIMCReporte() == "Obesidad-morbida") {
			s << clientes[i]->toString();
			obesidadMorbida++;
		}
	}

	s << "==========================================================================================" << endl;
	s << "__________________________Cantidad de clientes segun calificacion de IMC____________________" << endl;
	s << "Delgadez severa:   " << delgadezSevera << endl;
	s << "Delgadez moderada: " << delgadezModerada << endl;
	s << "Delgadez leve:     " << delgadezLeve << endl;
	s << "IMC normal:        " << normal << endl;
	s << "Pre-Obesidad:      " << PreObesidad << endl;
	s << "Obesidad leve:     " << ObesidadLeve << endl;
	s << "Obesidad moderada: " << ObesidadModerada << endl;
	s << "Obesidad severa:   " << obesidadSevera << endl;
	s << "Obesidad Morbida:  " << obesidadMorbida << endl;
	s << "____________________________________________________________________________________________" << endl;
	return s.str();
}

string Sucursal::mostrarClasesDelaSucursal() {
	stringstream s;

	for (int i = 0;i < canClases;i++) {
		if (clases[i]->getInstructor() == nullptr) {
			s << "Error, la clase numero: " << clases[i]->getCodigo() << " no se puede mostrar. Ya que no posee un instructor asignado." << endl;
		}
		if (clases[i]->getInstructor()->buscarEspecialidad(clases[i]->getClaseEspecialidad()) == false) {
			s << "Error, la clase numero: " << clases[i]->getCodigo() << " no se puede mostrar. Ya que la especialidad del intructor asignado " << endl;
			s << "no coincide con la especialidad de la clase. Lo sentimos." << endl;
		}
		else {
			s << "===========================Mostrando clases de esta sucursal======================================" << endl;
			s << "Clase con codigo: " << clases[i]->getCodigo() << endl;
			s << clases[i]->toString() << endl;
		}
	}
	return s.str();
}

void Sucursal::matricularClientesAClase(int codClase, string correoCliente) {

	if (buscarClase(codClase) == nullptr) {
		cout << "Error. Clase no encontrada." << endl;
	}
	else if (buscarCliente(correoCliente) == nullptr) {
		cout << "Error. Cliente no encontrado." << endl;
	}
	else if (buscarClase(codClase)->getCapacidadUtilizada() >= buscarClase(codClase)->getCapacidad()) {
		cout << "Error. La clase: " << codClase << " esta llena.";
	}
	else {
		buscarCliente(correoCliente)->insertarClase(buscarClase(codClase));
		cout << "Clase matriculada con exito!!!!" << endl;
	}
	

}

string Sucursal::listaClinetesPorClaseEspecifica(int codClase) {

	stringstream s;
	s << "Mostrando todos los clientes que estan matriculados en la clase: " << codClase << endl;
	for (int i = 0; i < cantidadClientes;i++) {
		if (clientes[i]->buscarClaseMatriculada(codClase) == true) {
			s << clientes[i]->toString();
		}
	}

	return s.str();
}