#include <iostream>
#include <string>
#include <sstream>
#include "Sucursal.h"
#include "Instructor.h"
#include "Cliente.h"
using namespace std;

Cliente::Cliente(int cedula, string nombre, int telefono, string correo, string fechaNacimiento, char sexo, string fechaInscripcion, Instructor* instructorAsignado) {
	this->fechaInscripcion = fechaInscripcion;
	this->cedula = cedula;
	this->nombre = nombre;
	this->telefono = telefono;
	this->correo = correo;
	this->fechaNacimiento = fechaNacimiento;
	this->sexo = sexo;
	instructor = instructorAsignado;
	reporte = ColeccionReportes();
	canClases = 0;
	canRutina = 0;
	clases = new Clase * [3];
	for (int i = 0;i < 3;i++) {
		clases[i] = nullptr;
	}
	rutina = new Ejercicio * [3];
	for (int i = 0; i < 3;i++) {
		rutina[i] = nullptr;
	}

}

Cliente::Cliente() {
	cedula = 0;
	nombre = "";
	fechaInscripcion = "";
	telefono = 0;
	correo = "";
	fechaNacimiento = "";
	sexo = '-';
	instructor = new Instructor();
	reporte = ColeccionReportes();
	canClases = 0;
	canRutina = 0;
	clases = new Clase * [3];
	for (int i = 0; i < 3; i++) {
		clases[i] = nullptr;
	}
	rutina = new Ejercicio * [3];
	for (int i = 0; i < 3;i++) {
		rutina[i] = nullptr;
	}

}

Cliente::~Cliente() {}

int Cliente::getCedula() {
	return cedula;
}

string Cliente::getNombre() {
	return nombre;
}

int Cliente::getTelefono() {
	return telefono;
}

string Cliente::getCorreo() {
	return correo;
}

string Cliente::getFechaNacimiento() {
	return fechaNacimiento;
}

ColeccionReportes Cliente::getColeccionReportes() {
	return reporte;
}

void Cliente::insetarReporteAColeccion(Reporte* r) {
	reporte.insertarReporte(r);
}

void Cliente::ordenarReportesPorFecha() {
	reporte.ordenarPorFecha();
}

char Cliente::getSexo() {
	return sexo;
}

void Cliente::setCedula(int cedula) {
	this->cedula=cedula;
}

void Cliente::setNombre(string nombre) {
	this->nombre = nombre;
}

void Cliente::setTelefono(int telefono) {
	this->telefono = telefono;
}

void Cliente::setCorreo(string correo) {
	this->correo = correo;
}

void Cliente::setFechaNacimiento(string fechaNacimiento) {
	this->fechaNacimiento = fechaNacimiento;
}

void Cliente::setSexo(char sexo) {
	this->sexo = sexo;
}

void Cliente::setColeccionReportes(ColeccionReportes r) {
	reporte = r;
}

void Cliente::setIntructor(Instructor* ins) {
	instructor = ins;
}

void Cliente::insertarEjercicio(Ejercicio* e) {
	if (canRutina < 3) {
		rutina[canRutina] = e;
		canRutina++;
	}
	else {
		cout << "Error no se peuden agregar mas ejercicios a la rutina de este cliente"<<endl;
	}
	
}

string Cliente::toString(){
	stringstream s;
	s << "La cedula del cliente es: " << cedula << endl
		<< "El nombre del cliente es: " << nombre << endl
		<< "El telefono del cliente es: " << telefono << endl
		<< "El correo del cliente es: " << correo << endl
		<< "La fecha de nacimiento del cliente es: " << fechaNacimiento << endl
		<< "El sexo del cliente es: " << sexo << endl
		<< "El instructor asignado del cliente es: " << instructor->toString() << endl;
	return s.str();
}

string Cliente::mostrarRutina(){
	stringstream s;
	s << "La rutina del cliente: "<<nombre<<" cedula: " << cedula << " y el correo: " << correo <<"es: "<< endl;
	for (int i = 0; i < canRutina; i++) {
		s << rutina[i]->toString() << endl;
	}
	return s.str();
}

Instructor* Cliente::getInstructor(){
	return instructor;
}

void Cliente::insertarClase(Clase* c) {
	if (canClases < 3) {
		clases[canClases] = c;
		canClases++;
	}
	else {
		cout << "Error, limite de clases activas alcanzado." << endl;
	}
}

string Cliente::mostrarClasesMatriculadas(){
	stringstream s;
	s<<"Las clases matriculadas del cliente: " << nombre << " cedula: " << cedula << " y el correo: " << correo << "son: " << endl;
	for (int i = 0;i < canClases;i++) {
		s << clases[i]->toString()<<endl;
	}
	return s.str();
}

bool Cliente::buscarClaseMatriculada(int codClase) {

	for (int i = 0;i < canClases;i++) {
		if (clases[i]->getCodigo() == codClase) {
			return true;
		}
	}

	return false;

}

string Cliente::mostrarReportes() {
	return reporte.toString();
}

string Cliente::obtenerReporteGrande(int pos, bool haceEjercico) {
	return reporte.obtenerReporte(pos, haceEjercico);
}

string Cliente::obtenerIMC() {
	return reporte.obtenerIMCReporte();
}
