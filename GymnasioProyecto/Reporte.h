#pragma once
#include <iostream>
#include <sstream>
#include <cstdlib>
#include <ctime>
#include "Instructor.h"

using namespace std;

class Reporte {
private:
	int fechaReporte;
	string fechaReporteBonita;
	string nombreCliente;
	int idCliente;
	float alturaCliente;
	float pesoCliente;
	char sexoCliente;
	int edadCliente;
	float porcentajeMusculo;
	float grasaViceral;
	float medidasCintura;
	float medidasCadera;
	float medidasPecho;
	float medidasMuslo;
	Instructor* instructor;
public:
	Reporte();
	Reporte(int, string, string, int, float, float, char, int, float, float, float, float, float, float, Instructor*);
	virtual ~Reporte();
	int getFechaReporte();
	string getFechaReporteBonita();
	string getNombreCliente();
	int getIdCliente();
	int getEdadCliente();
	float getAlturaCliente();
	float getPesoCliente();
	char getSexoCliente();
	float getPorcentajeMusculo();
	float getGrasaViceral();
	float getMedidasCintura();
	float getMedidasCadera();
	float getMedidasPecho();
	float getMedidasMuslo();
	Instructor* getInstructor();
	void setFechaReporteBonita(string);
	void setFechaReporte(int);
	void setNombreCliente(string);
	void setIdCliente(int);
	void setSexoCliente(char);
	void setEdadCliente(int);
	void setAlturaCliente(float);
	void setPesoCliente(float);
	void setPorcentajeMusculo(float);
	void setGrasaViceral(float);
	void setMedidasCintura(float);
	void setMedidasCadera(float);
	void setMedidasPecho(float);
	void setMedidasMuslo(float);
	void setInstructor(Instructor*);
	float calcularBaseEdadMetabolica();
	float calcularIMC();
	string mostrarClasificacionIMC();
	float calcularGrasaCorporal();
	float consumoAdecuadoProteina(bool);
	float consumoAdecuadoAgua();
	string toString(bool);
	string miniToString();

};
