#pragma once
#include <iostream>
using namespace std;

class Sucursal {
private:
	int codigo;
	string provincia;
	string canton;
	string correo;
	int telefono;
public:
	Sucursal();
	Sucursal(int, string, string, string, int);
	virtual ~Sucursal();
	int getCodigo();
	string getProvincia();
	string getCanton();
	string getCorreo();
	int getTelefono();
	void setCodigo(int);
	void setProvincia(string);
	void setCanton(string);
	void setCorreo(string);
	void setTelefono(int);
	string toString() const;
};