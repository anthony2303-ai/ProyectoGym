#pragma once
#include <iostream>
#include "Sucursal.h"
using namespace std;

class ColeccionSucursales {
private:
	Sucursal* sucursal;
	Sucursal* sucursales[30];
	int can;
	int tam;
public:
	ColeccionSucursales();
	virtual ~ColeccionSucursales();
	void agregarSucursal(Sucursal*);
	void eliminarSucursal(Sucursal*);
	void setCan(int);
	void setTam(int);
	string toString() const;
};