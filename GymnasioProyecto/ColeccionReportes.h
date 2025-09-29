#pragma once
#include <iostream>
#include "Reporte.h"
using namespace std;

class ColeccionReportes {
private:
	Reporte** reportes;
	int can;
public:
	ColeccionReportes();
	virtual ~ColeccionReportes();
	string obtenerReporte(int,bool);
	string obtenerIMCReporte();
	void insertarReporte(Reporte*);
	void eliminarReporte(int);
	string toString();
	void ordenarPorFecha();
};