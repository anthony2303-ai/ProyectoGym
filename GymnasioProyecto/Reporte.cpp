#include <iostream>
#include <sstream>
#include <cstdlib>
#include <ctime>
#include "Reporte.h"
#include "Instructor.h"
#include "Cliente.h"
using namespace std;

Reporte::Reporte() {
	fechaReporte = "";
	edadCliente = 0;
	alturaCliente = 0.0;
	pesoCliente = 0.0;
	porcentajeMusculo = 0.0;
	grasaViceral = 0.0;
	medidasCintura = 0.0;
	medidasCadera = 0.0;
	medidasPecho = 0.0;
	medidasMuslo = 0.0;
	instructor = nullptr;
	cliente = nullptr;
}

Reporte::Reporte(string fechaReporte, int edadCliente, float alturaCliente, float pesoCliente, float porcentajeMusculo, float grasaViceral, float medidasCintura, float medidasCadera, float medidasPecho, float medidasMuslo, Instructor* instructor, Cliente* cliente) {
	this->fechaReporte = fechaReporte;
	this->edadCliente = edadCliente;
	this->alturaCliente = alturaCliente;
	this->pesoCliente = pesoCliente;
	this->porcentajeMusculo = porcentajeMusculo;
	this->grasaViceral = grasaViceral;
	this->medidasCintura = medidasCintura;
	this->medidasCadera = medidasCadera;
	this->medidasPecho = medidasPecho;
	this->medidasMuslo = medidasMuslo;
	this->instructor = instructor;
	this->cliente = cliente;
}

string Reporte::getFechaReporte() {
	return fechaReporte;
}

int Reporte::getEdadCliente() {
	return edadCliente;
}

float Reporte::getAlturaCliente() {
	return alturaCliente;
}

float Reporte::getPesoCliente() {
	return pesoCliente;
}

float Reporte::getPorcentajeMusculo() {
	return porcentajeMusculo;
}

float Reporte::getGrasaViceral() {
	return grasaViceral;
}

float Reporte::getMedidasCintura() {
	return medidasCintura;
}

float Reporte::getMedidasCadera() {
	return medidasCadera;
}

float Reporte::getMedidasPecho() {
	return medidasPecho;
}

float Reporte::getMedidasMuslo() {
	return medidasMuslo;
}

Instructor* Reporte::getInstructor() {
	return instructor;
}

Cliente* Reporte::getCliente() {
	return cliente;
}

void Reporte::setFechaReporte(string fechaReporte) {
	this->fechaReporte = fechaReporte;
}

void Reporte::setEdadCliente(int edadCliente) {
	this->edadCliente = edadCliente;
}

void Reporte::setAlturaCliente(float alturaCliente) {
	this->alturaCliente = alturaCliente;
}

void Reporte::setPesoCliente(float pesoCliente) {
	this->pesoCliente = pesoCliente;
}

void Reporte::setPorcentajeMusculo(float porcentajeMusculo) {
	this->porcentajeMusculo = porcentajeMusculo;
}

void Reporte::setGrasaViceral(float grasaViceral) {
	this->grasaViceral = grasaViceral;
}

void Reporte::setMedidasCintura(float medidasCintura) {
	this->medidasCintura = medidasCintura;
}

void Reporte::setMedidasCadera(float medidasCadera) {
	this->medidasCadera = medidasCadera;
}

void Reporte::setMedidasPecho(float medidasPecho) {
	this->medidasPecho = medidasPecho;
}

void Reporte::setMedidasMuslo(float medidasMuslo) {
	this->medidasMuslo = medidasMuslo;
}

void Reporte::setInstructor(Instructor* instructor) {
	this->instructor = instructor;
}

void Reporte::setCliente(Cliente* cliente) {
	this->cliente = cliente;
}

float Reporte::calcularBaseEdadMetabolica() {
	float TMB = 0;
	if (cliente->getSexo() == 'H') {
		TMB = ((10 * pesoCliente) + (6.25 * alturaCliente) - (5 * edadCliente) + 5);
	}
	else if (cliente->getSexo() == 'M') {
		TMB = ((10 * pesoCliente) + (6.25 * alturaCliente) - (5 * edadCliente) - 161);
	}
	return TMB;
}

float Reporte::calcularIMC() {
	float IMC = (pesoCliente / (alturaCliente) * (alturaCliente));
	return IMC;
}

string Reporte::mostrarClasificacionIMC() {
	string clasificacionIMC;

	if (calcularIMC() < 16.0) {
		clasificacionIMC = "Delgadez severa";
	}

	else if (calcularIMC() >= 16.01 && calcularIMC() <= 16.99) {
		clasificacionIMC = "Delgadez moderada";
	}

	else if (calcularIMC() >= 17.0 && calcularIMC() <= 18.49) {
		clasificacionIMC = "Delgadez leve";
	}

	else if (calcularIMC() >= 18.5 && calcularIMC() <= 24.99) {
		clasificacionIMC = "Normal";
	}

	else if (calcularIMC() >= 25.0 && calcularIMC() <= 29.99) {
		clasificacionIMC = "Pre-obesidad";
	}

	else if (calcularIMC() >= 30.0 && calcularIMC() <= 34.99) {
		clasificacionIMC = "Obesidad leve";
	}

	else if (calcularIMC() >= 35.0 && calcularIMC() <= 39.99) {
		clasificacionIMC = "Obesidad media";
	}

	else if (calcularIMC() >= 40.0) {
		clasificacionIMC = "Obesidad mórbida";
	}
	return clasificacionIMC;
}

float Reporte::calcularGrasaCorporal() {
	float grasaCorporal = 0;
	if (cliente->getSexo() == 'H') {
		grasaCorporal = ((1.20 * calcularIMC()) + (0.23 * edadCliente) - (10.8 * 1) - 5.4);
	}
	else if (cliente->getSexo() == 'M') {
		grasaCorporal = ((1.20 * calcularIMC()) + (0.23 * edadCliente) - (10.8 * 2) - 5.4);
	}
	return grasaCorporal;
}

float Reporte::consumoAdecuadoProteina(bool ejercicioAnteriorAlGimnasio) {
	float consumoProteina = (0.8 * pesoCliente);

	if (cliente->getSexo() == 'H' && ejercicioAnteriorAlGimnasio == true) {
		consumoProteina += (1.7 + static_cast<float>(rand()) / RAND_MAX * (2.5 - 1.7));
	}

	else if (cliente->getSexo() == 'M' && ejercicioAnteriorAlGimnasio == true) {
		consumoProteina += (1.6 + static_cast<float>(rand()) / RAND_MAX * (1.8 - 1.6));
	}
	return consumoProteina;
}

int Reporte::consumoAdecuadoAgua() {
	float cantidadVasosAgua = (pesoCliente / 7);
	return cantidadVasosAgua;
}

string Reporte::toString() {
	stringstream s;
	s << "La fecha del reporte de mediciones es: " << fechaReporte << endl
		<< "La información personal del cliente es: " << cliente->toString() << endl
		<< "La edad del cliente es: " << edadCliente << endl
		<< "La altura del cliente es: " << alturaCliente << endl
		<< "El peso del cliente es: " << pesoCliente << endl
		<< "El porcentaje de musculo del cliente es: " << porcentajeMusculo << endl
		<< "El porcentaje de grasa viceral es: " << grasaViceral << endl
		<< "El ancho de la cintura del cliente es: " << medidasCintura << endl
		<< "El ancho de la cadera del cliente es: " << medidasCadera << endl
		<< "El ancho del pecho del cliente es: " << medidasPecho << endl
		<< "El ancho de los muslos del cliente es: " << medidasMuslo << endl
		<< "La base de la edad metabólica del cliente es: " << calcularBaseEdadMetabolica() << endl;
	calcularIMC();
	s << "La clasificación del IMC del cliente es: " << mostrarClasificacionIMC() << endl;
	if (mostrarClasificacionIMC() == "Obesidad leve" || mostrarClasificacionIMC() == "Obesidad Media" || mostrarClasificacionIMC() == "Obesidad Mórbida") {
		s << "Por su nivel de IMC, el cliente se considera de alto riesgo";
	}
	s << "El porcentaje de grasa corporal del cliente es: " << calcularGrasaCorporal() << endl
		<< "La cantidad adecuada de proteína que debe consumir el cliente es: " << consumoAdecuadoProteina(ejercicioAnteriorAlGimnasio) << endl
		<< "La cantidad adecuada de vasos de agua de 250 ml que debe consumir el cliente es : " << consumoAdecuadoAgua() << endl;
	return s.str();
}