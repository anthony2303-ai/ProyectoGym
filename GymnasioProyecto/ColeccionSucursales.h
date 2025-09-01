#pragma once
#include <iostream>
#include "Sucursal.h"
using namespace std;

class ColeccionSucursales {
private:
	
	Sucursal* sucursales[30];
	int can;
	
public:
	ColeccionSucursales();
	virtual ~ColeccionSucursales();
	void agregarSucursal(Sucursal*);
	void eliminarSucursal(int);
	string toString() const;

};