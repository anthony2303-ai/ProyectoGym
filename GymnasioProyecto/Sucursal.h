#pragma once
#include <iostream>
#include "Cliente.h"
using namespace std;

class Sucursal {
private:
	int can;
	int codigo;
	string provincia;
	string canton;
	string correo;
	int telefono;
	Instructor** instructores;
	Cliente** clientes;
	Clase** clases;
public:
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
	Instructor* buscarInstructor(string);
	void eliminarInstructor(int);
	void insertarCliente(Cliente*);
	Cliente* buscarCliente(string);
	void insertarClase(Clase*);
	Clase* buscarClase(int);
	void eliminarClase(int);
	int getCantidadInstructores();
	int getCantidadClientes();
	int getCantidadClases();
};