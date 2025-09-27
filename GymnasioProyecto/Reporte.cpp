#include <iostream>
#include <sstream>
#include <cstdlib>
#include <ctime>
#include "Reporte.h"
#include "Instructor.h"
using namespace std;

Reporte::Reporte() {
	fechaReporte = 0;
	edadCliente = 0;
	alturaCliente = 0.0;
	pesoCliente = 0.0;
	porcentajeMusculo = 0.0;
	grasaViceral = 0.0;
	medidasCintura = 0.0;
	medidasCadera = 0.0;
	medidasPecho = 0.0;
	medidasMuslo = 0.0;
	sexoCliente = '-';
	instructor = nullptr;
	idCliente = 0;
	nombreCliente = "-";
}

Reporte::Reporte(int fechaReporte,string fechaBonita, string nombreC, int edadCliente, float alturaCliente, float pesoCliente, char sexo, int id, float porcentajeMusculo, float grasaViceral, float medidasCintura, float medidasCadera, float medidasPecho, float medidasMuslo, Instructor* inst) {
	this->fechaReporte = fechaReporte;
	fechaReporteBonita = fechaBonita;
	nombreCliente = nombreC;
	sexoCliente = sexo;
	idCliente = id;
	this->edadCliente = edadCliente;
	this->alturaCliente = alturaCliente;
	this->pesoCliente = pesoCliente;
	this->porcentajeMusculo = porcentajeMusculo;
	this->grasaViceral = grasaViceral;
	this->medidasCintura = medidasCintura;
	this->medidasCadera = medidasCadera;
	this->medidasPecho = medidasPecho;
	this->medidasMuslo = medidasMuslo;
	instructor = inst;
}

Reporte::~Reporte(){}

int Reporte::getFechaReporte() {
	return fechaReporte;
}

string Reporte::getFechaReporteBonita() {
	return fechaReporteBonita;
}

string Reporte::getNombreCliente() {
	return nombreCliente;
}

int Reporte::getIdCliente() {
	return idCliente;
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

char Reporte::getSexoCliente() {
	return sexoCliente;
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

void Reporte::setFechaReporte(int fechaReporte) {
	this->fechaReporte = fechaReporte;
}

void Reporte::setNombreCliente(string nombreC) {
	nombreCliente = nombreC;
}

void Reporte::setIdCliente(int id) {
	idCliente = id;
}

void Reporte::setSexoCliente(char sexo) {
	sexoCliente = sexo;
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

void Reporte::setInstructor(Instructor* inst) {
	instructor = inst;
}

void Reporte::setFechaReporteBonita(string fechaBonita) {
	fechaReporteBonita = fechaBonita;
}

float Reporte::calcularBaseEdadMetabolica() {
	float TMB = 0;
	if (sexoCliente == 'H') {
		TMB = ((10 * pesoCliente) + (6.25 * alturaCliente) - (5 * edadCliente) + 5);
	}
	else if (sexoCliente == 'M') {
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
		clasificacionIMC = "Delgadez-severa";
	}

	else if (calcularIMC() >= 16.01 && calcularIMC() <= 16.99) {
		clasificacionIMC = "Delgadez-moderada";
	}

	else if (calcularIMC() >= 17.0 && calcularIMC() <= 18.49) {
		clasificacionIMC = "Delgadez-leve";
	}

	else if (calcularIMC() >= 18.5 && calcularIMC() <= 24.99) {
		clasificacionIMC = "Normal";
	}

	else if (calcularIMC() >= 25.0 && calcularIMC() <= 29.99) {
		clasificacionIMC = "Pre-obesidad";
	}

	else if (calcularIMC() >= 30.0 && calcularIMC() <= 34.99) {
		clasificacionIMC = "Obesidad-leve";
	}

	else if (calcularIMC() >= 35.0 && calcularIMC() <= 39.99) {
		clasificacionIMC = "Obesidad-media";
	}

	else if (calcularIMC() >= 40.0) {
		clasificacionIMC = "Obesidad-morbida";
	}
	return clasificacionIMC;
}

float Reporte::calcularGrasaCorporal() {
	float grasaCorporal = 0;
	if (sexoCliente == 'H') {
		grasaCorporal = ((1.20 * calcularIMC()) + (0.23 * edadCliente) - (10.8 * 1) - 5.4);
	}
	else if (sexoCliente == 'M') {
		grasaCorporal = ((1.20 * calcularIMC()) + (0.23 * edadCliente) - (10.8 * 2) - 5.4);
	}
	return grasaCorporal;
}

float Reporte::consumoAdecuadoProteina(bool ejercicioAnteriorAlGimnasio) {
	float consumoProteina = (0.8 * pesoCliente);

	if (sexoCliente == 'H' && ejercicioAnteriorAlGimnasio == true) {
		consumoProteina += (1.7 + static_cast<float>(rand()) / RAND_MAX * (2.5 - 1.7));
	}

	else if (sexoCliente == 'M' && ejercicioAnteriorAlGimnasio == true) {
		consumoProteina += (1.6 + static_cast<float>(rand()) / RAND_MAX * (1.8 - 1.6));
	}
	return consumoProteina;
}

float Reporte::consumoAdecuadoAgua() {
	float cantidadVasosAgua = (pesoCliente / 7);
	return cantidadVasosAgua;
}

string Reporte::miniToString() {
	stringstream s;
	s << "La fecha del reporte de mediciones es: " << fechaReporteBonita << endl
		<< "Nombre del cliente: " << nombreCliente << endl
		<< "ID del cliente: " << idCliente << endl
		<< "Sexo del cliente (H || M): " << sexoCliente << endl
		<< "La edad del cliente es: " << edadCliente << endl;
	return s.str();
}


string Reporte::toString(bool haceEjercicio) {
	stringstream s;
	s << "La fecha del reporte de mediciones es: " << fechaReporteBonita << endl
		<< "Nombre del cliente: " << nombreCliente << endl
		<< "ID del cliente: " << idCliente << endl
		<< "Sexo del cliente (H || M): " << sexoCliente << endl
		<< "La edad del cliente es: " << edadCliente << endl
		<< "La altura del cliente es: " << alturaCliente << endl
		<< "El peso del cliente es: " << pesoCliente << endl
		<< "El porcentaje de musculo del cliente es: " << porcentajeMusculo << endl
		<< "El porcentaje de grasa viceral es: " << grasaViceral << endl
		<< "El ancho de la cintura del cliente es: " << medidasCintura << endl
		<< "El ancho de la cadera del cliente es: " << medidasCadera << endl
		<< "El ancho del pecho del cliente es: " << medidasPecho << endl
		<< "El ancho de los muslos del cliente es: " << medidasMuslo << endl
		<< "La base de la edad metabólica del cliente es: " << calcularBaseEdadMetabolica() << endl
		<< endl << "Este reporte fue elaborado por el instructor: " << endl
		<< instructor->toString() << endl;
	calcularIMC();
	s << "La clasificación del IMC del cliente es: " << mostrarClasificacionIMC() << endl;
	if (mostrarClasificacionIMC() == "Obesidad leve" || mostrarClasificacionIMC() == "Obesidad Media" || mostrarClasificacionIMC() == "Obesidad Mórbida") {
		s << "Por su nivel de IMC, el cliente se considera de alto riesgo";
	}
	s << "El porcentaje de grasa corporal del cliente es: " << calcularGrasaCorporal() << endl
		<< "La cantidad adecuada de proteína que debe consumir el cliente es: " << consumoAdecuadoProteina(haceEjercicio) << endl
		<< "La cantidad adecuada de vasos de agua de 250 ml que debe consumir el cliente es : " << consumoAdecuadoAgua() << endl;
	return s.str();
}