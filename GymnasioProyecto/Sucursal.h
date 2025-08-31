#pragma once
#include <iostream>
#include <string>
#include <sstream>

using namespace std;

class Sucursal{
private:
	int codigo;
	string provincia;
	string canton;
	string correo;
	int telefono;
public:
	Sucursal();
	Sucursal(int, string, string, string, int);

	~Sucursal();//No se que tan nesesario sea

	void setCodigo(int);
	void setProvincia(string);
	void setCanton(string);
	void setCorreo(string);
	void setTelefono(int);

	int getCodigo();
	string getProvincia();
	string getCanton();
	string getCorreo();
	int getTelefono();


};

