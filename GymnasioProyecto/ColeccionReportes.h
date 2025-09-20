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
	//ColeccionReportes(Reporte*);
	virtual ~ColeccionReportes();
	void insertarReporte(Reporte*);
	void eliminarReporte(int);
	string toString() const;
	void ordenarPorFecha();

};