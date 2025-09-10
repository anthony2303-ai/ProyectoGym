#pragma once
#include <iostream>
#include <sstream>
#include <string>

using namespace std;

class Ejercicio{
private:
	string nombre;
	string tipo;
public:
	Ejercicio();
	Ejercicio(string, string);
	~Ejercicio();

	void setNombre(string);
	void setTipo(string);

	string getNombre();
	string getTipo();

	string toString() const;
};

