#pragma once
#include <iostream>
#include "Instructor.h"
#include "Cliente.h"
using namespace std;

class Reporte {
private:
	string fechaReporte;
	string nombreCliente;
	int codigoCliente;
	float alturaCliente;
	float pesoCliente;
	char sexoCliente;
	int edadCliente;
	float porcentajeMusculo;
	float grasaViceral;
	Instructor* instructor;
	Cliente* cliente;
	float medidasCintura;
	float medidasCadera;
	float medidasPecho;
	float medidasMuslo;
public:
	Reporte();
	Reporte(string, int, float, float, float, float, float, float, float, float, Instructor*, Cliente*);
	virtual ~Reporte();
	string getFechaReporte();
	int getEdadCliente();
	float getAlturaCliente();
	float getPesoCliente();
	float getPorcentajeMusculo();
	float getGrasaViceral();
	float getMedidasCintura();
	float getMedidasCadera();
	float getMedidasPecho();
	float getMedidasMuslo();
	Instructor* getInstructor();
	Cliente* getCliente();
	void setFechaReporte(string);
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
	void setCliente(Cliente*);
	float calcularBaseEdadMetabolica();
	float calcularIMC();
	string mostrarClasificacionIMC();
	float calcularGrasaCorporal();
	float consumoAdecuadoProteina(bool);
	int consumoAdecuadoAgua();
	string toString();
};
