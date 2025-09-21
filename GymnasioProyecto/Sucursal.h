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
	Sucursal(int, int);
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

	void insertarClase(Clase*);
	Clase* buscarClase(int);

	string listaClientesPorInstructor(int);
	string listaClientesPorSucursal();
	string listaInstructoresPorSucursal();
	string listaInstructoresPorEspecialidad(string);

	Cliente* buscarCliente(string);
	Instructor* buscarInstructor(int);

	string mostrarClientesSegunIMC();
	
	string mostrarClasesDelaSucursal();

	void matricularClientesAClase(int, string);

	string listaClinetesPorClaseEspecifica(int);
};
