#include <iostream>
#include <sstream>
#include "ColeccionReportes.h"
using namespace std;

ColeccionReportes::ColeccionReportes() {
	can = 0;
	reportes = new Reporte * [10];
	for (int i = 0; i < 10; i++) {
		reportes[i] = nullptr;
	}
}

/*ColeccionReportes::ColeccionReportes(Reporte* reporte) {
	can = 0;
	reportes = new Reporte * [10];
	reportes[0] = reporte;
	for (int i = 1; i < 10; i++) {
		reportes[i] = nullptr;
	}
}*/

ColeccionReportes::~ColeccionReportes() {
	for (int i = 0; i < 10; i++) {
		delete reportes[i];
	}
	delete[] reportes;
}

string ColeccionReportes::obtenerReporte(int pos,bool haceEjercicio) {
	return reportes[pos]->toString(haceEjercicio);
}

string ColeccionReportes::obtenerIMCReporte() {
	if (!(reportes[0] == nullptr)) {
		return reportes[0]->mostrarClasificacionIMC();
	}
	else {
		return "";
	}
}

void ColeccionReportes::insertarReporte(Reporte* reporte) {
	if (can < 10) {
		reportes[can] = reporte;
		can++;
	}
}

void ColeccionReportes::eliminarReporte(int posicion) {
	delete reportes[posicion];

	for (int i = posicion; i < can; i++) {
		reportes[i] = reportes[i + 1];
	}
	can--;
}

string ColeccionReportes::toString() {
	stringstream s;
	for (int i = 0; i < can; i++) {
		s << "El reporte número " << i << " es: " << reportes[i]->miniToString();
	}
	return s.str();
}

void ColeccionReportes::ordenarPorFecha() {
	Reporte* reporteProv;
	for (int i = can - 1; i > 0; i--) {
		for (int j = 0; j < i; j++) {
			if (reportes[j]->getFechaReporte() < reportes[j + 1]->getFechaReporte()) {
				reporteProv = reportes[j];
				reportes[j] = reportes[j + 1];
				reportes[j + 1] = reporteProv;
			}
		}
	}
}