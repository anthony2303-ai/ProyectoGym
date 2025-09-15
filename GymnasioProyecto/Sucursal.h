#pragma once
#include <iostream>
#include <string>
#include <sstream>
#include "Instructor.h"
#include "Cliente.h"
#include "Clase.h"
using namespace std;

class Sucursal {
private:
	int codigo;
	string provincia;
	string canton;
	string correo;
	int telefono;
	Instructor** instructores;
	Cliente** clientes;
	int canClases;
	Clase** clases;
	int cantidadClientes;
	int tamanoClientes;
	int cantidadInstructores;
	int tamanoInstructores;

public:
	Sucursal(int, int, int, string, string, string, int);
	Sucursal();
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
	void insertarInstructor(Instructor*);
	Instructor* buscarInstructor(string);
	void eliminarInstructor(int);
	void insertarCliente(Cliente*);
	Cliente* buscarCliente(string);
	void insertarClase(Clase*);
	Clase* buscarClase(int);
	
	Cliente** listaClientesPorInstructor(Instructor*, int&);
	Cliente** listaClientesPorSucursal(int&);
	Instructor** listaInstructoresPorSucursal(Sucursal*, int&);
	Instructor** listaInstructoresPorEspecialidad(Sucursal*, int&);
};
