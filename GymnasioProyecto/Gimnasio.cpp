#include "Gimnasio.h"
#include "Sucursal.h"
#include "Ejercicio.h"
#include <sstream>
#include <iostream>
#include <string>

Gimnasio::Gimnasio() {
	canSucursales = 0;
	sucursales = new Sucursal * [30];
	for (int i = 0; i < 30; i++) {
		sucursales[i] = nullptr;
	}

	canEjercicios = 0;
	ejercicios = new Ejercicio * [10];
	for(int i = 0;i < 10;i++) {
		ejercicios[i] = nullptr;
	}
}

Gimnasio::~Gimnasio() {
	for (int i = 0; i < 30; i++) {
		delete sucursales[i];
	}
	delete[] sucursales;

	for (int i = 0;i < 10; i++) {
		delete ejercicios[i];
	}

	delete[] ejercicios;
}

bool Gimnasio::agregarEjercicio(Ejercicio* eje) {
	if (canEjercicios < 10) {
		ejercicios[canEjercicios] = eje;
		canEjercicios++;
		return true;
	}
	else {
		return false;
	}
}

bool Gimnasio::agregarSucursal(Sucursal* sucursal) {
	
	if (canSucursales < 30) {
		sucursales[canSucursales] = sucursal;
		canSucursales++;
		return true;
	}
	else { return false; }
}

bool Gimnasio::agregarInstructorASucursal(int codigo, Instructor* instructor) {
	for (int i = 0;  i < canSucursales; i++) {
		if (sucursales[i]->getCodigo() == codigo) {
			sucursales[i]->insertarInstructor(instructor);
			return true;
		}
	}
	return false;
}

bool Gimnasio::agregarClienteASucursales(int codigo, Cliente* cliente) {
	for (int i = 0; i < canSucursales; i++) {
		if (sucursales[i]->getCodigo() == codigo) {
			sucursales[i]->insertarCliente(cliente);
			return true;
		}	
	}
	return false;
}

bool Gimnasio::agregarEspecialidadNuevaaInstructor(int codInstructor, string especialidad) {

	for (int i = 0; i < canSucursales; i++) {
		if (!(sucursales[i]->buscarInstructor(codInstructor) == nullptr)) {
			sucursales[i]->buscarInstructor(codInstructor)->ingresarEspecialidad(especialidad);
			return true;
		}
	}
	return false;
}

string Gimnasio::mostrarTodasSucursales() {
	stringstream s;
	for (int i = 0;i < canSucursales;i++) {
		s<<sucursales[i]->toString();
		s << endl;
	}
	return s.str();
}

string Gimnasio::mostrarClientesPorSucursal(int codigo) {
	stringstream s;
	bool encontrada = false;
	for (int i = 0; i < canSucursales; i++) {
		if (sucursales[i]->getCodigo() == codigo) {
			s<<sucursales[i]->listaClientesPorSucursal();
			s << endl;
			encontrada = true;
		}
	}
	if (encontrada = true) {
		return s.str();
	}
	
	return "";
	
}

string Gimnasio::mostrarClienteEspecifico(string correoCliente) {
	stringstream s;
	bool encontrada = false;
	for (int i = 0; i < canSucursales; i++) {
		if (!(sucursales[i]->buscarCliente(correoCliente) == nullptr)) {
			s << "El cliente: " << sucursales[i]->buscarCliente(correoCliente)->getNombre()<< " pertenece a la sucursal: " << sucursales[i]->getCodigo() << endl;
			s<<sucursales[i]->buscarCliente(correoCliente)->toString();
			encontrada = true;
		}
	}
	if (encontrada = true) {
		return s.str();
	}

	return "";
	
}

string Gimnasio::mostrarClientesPorInstructor(int codInstructor) {
	stringstream s;
	for (int i = 0; i < canSucursales;i++) {
		s<<sucursales[i]->listaClientesPorInstructor(codInstructor);
		s << endl;
	}
	return s.str();
}

string Gimnasio::mostrarInstructoresPorSucursal(int idSucursal) {
	stringstream s;
	bool encontrada = false;
	for (int i = 0; i < canSucursales; i++) {
		if (sucursales[i]->getCodigo() == idSucursal) {
			s<<sucursales[i]->listaInstructoresPorSucursal();
			encontrada = true;
		}
	}
	if (encontrada = true) {
		return s.str();
	}
	
	return "";
	
}

string Gimnasio::mostrarInstructoresPorEspecialidad(string esp) {
	stringstream s;
	for(int i = 0; i < canSucursales; i++) {
		s<<sucursales[i]->listaInstructoresPorEspecialidad(esp);
	}
	return s.str();
}

bool Gimnasio::ingresarReporteClienteEspecifico(string correoCliente, int idInstructor, Reporte* r) {
	for (int i = 0; i < canSucursales; i++) {
		if (!(sucursales[i]->buscarCliente(correoCliente) == nullptr) && !(sucursales[i]->buscarInstructor(idInstructor) == nullptr)) {
			sucursales[i]->buscarCliente(correoCliente)->getColeccionReportes().insertarReporte(r);
			return true;
		}
	}
	return false;
}

string Gimnasio::mostrarHistrorialReportesOrdenado(string correoCliente) {
	stringstream s;
	bool clientEncontrado = false;
	int sucursalDelCliente = 0;
	for (int i = 0; i < canSucursales; i++) {
		if (!(sucursales[i]->buscarCliente(correoCliente) == nullptr)) {
			sucursales[i]->buscarCliente(correoCliente)->getColeccionReportes().ordenarPorFecha();
			clientEncontrado = true;
			sucursalDelCliente = i;
		}

	}

	if (clientEncontrado == true) {
		s << sucursales[sucursalDelCliente]->buscarCliente(correoCliente)->getColeccionReportes().toString();
		s << "La posicion de la sucursal es: " << sucursalDelCliente << ", por favor ingreselo de nuevo en la siguiente parte." << endl;
		return s.str();
	}
	return "";
}

	///////////////////////////////////////////////////////////
	string Gimnasio::mostrarReporteEsp(int opcReporte ,int posSucursal, string correoCliente,bool haceEjercicio) {
		stringstream s;
		if (opcReporte >= 0 && opcReporte <= 10) {
			s << sucursales[posSucursal]->buscarCliente(correoCliente)->getColeccionReportes().obtenerReporte(opcReporte, haceEjercicio) << endl;
		}
		else {
			s<<"Error el sistema no almacena mas de 10 reportes, intentelo mas tarde." << endl;
		}
		return s.str();
	}


string Gimnasio::mostrarIMCdeClientesPorSucursalEsp(int codigoSucursal) {
	int posSucursal=0;
	bool encontrada = false;
	for (int i = 0;i < canSucursales && encontrada == false;i++) {
		if (sucursales[i]->getCodigo() == codigoSucursal) {
			posSucursal = i;
			encontrada = true;
		}
	}
	if (encontrada = true) {
		return sucursales[posSucursal]->mostrarClientesSegunIMC();
	}
	return "";
}

string Gimnasio::mostrarbateriaDeEjercicos() {
	stringstream s;

	for (int i = 0; i < canEjercicios;i++) {
		s << i << ". " << ejercicios[i]->toString();
	}
	return s.str();
}

bool Gimnasio::insertarEjercicioEnRutinaCliente(Ejercicio* e, string correoCliente) {
	
	for (int i = 0; i < canSucursales; i++) {
		if (sucursales[i]->buscarCliente(correoCliente)->getCorreo() == correoCliente) {
			sucursales[i]->buscarCliente(correoCliente)->insertarEjercicio(e);
			return true;
		}
	}
	return false;
}

string Gimnasio::mostrarRutinaClienteEsp(string correoCliente) {
	stringstream s;
	bool encontrada = false;
	for (int i = 0; i < canSucursales; i++) {
		if (!(sucursales[i]->buscarCliente(correoCliente) == nullptr)) {
			s<<sucursales[i]->buscarCliente(correoCliente)->mostrarRutina();
			encontrada = true;
		}
	}
	if (encontrada = true) {
		return s.str();
	}
	
	return "";


}

bool Gimnasio::agregarClaseASucursal(int codSucursal, Clase* clase) {

	for (int i = 0; i < canSucursales; i++) {
		if (sucursales[i]->getCodigo() == codSucursal) {
			sucursales[i]->insertarClase(clase);
			return true;
		}
		
		return false;
		
	}

}

string Gimnasio::mostrarClasesPorSucursal(int codSucursal) {
	stringstream s;
	bool encontrada = false;
	for (int i = 0; i < canSucursales; i++) {
		if (sucursales[i]->getCodigo() == codSucursal) {
			s<<sucursales[i]->mostrarClasesDelaSucursal();
			encontrada = true;
		}
	}
	if (encontrada = true) {
		return s.str();
	}
	return "";
	
}

void Gimnasio::matricularClienteAClase(int codSucursal, int codClase, string correoCliente) {

	for (int i = 0; i < canSucursales; i++) {
		if (sucursales[i]->getCodigo() == codSucursal) {
			sucursales[i]->matricularClientesAClase(codClase, correoCliente);
		}
	}

}

string Gimnasio::mostrarClientesPorClaseEsp(int codSucursal, int codClase) {
	stringstream s;
	bool encontrada = false;
	for (int i = 0; i < canSucursales; i++) {
		if (sucursales[i]->getCodigo() == codSucursal) {
			s<<sucursales[i]->listaClinetesPorClaseEspecifica(codClase);
			encontrada = true;
		}
	}
	if (encontrada = true) {
		return s.str();
	}
	return "";	
}

string Gimnasio::mostrarClasesMatriculadasDeUnCliente(int codSucursal, string correoCliente) {
	stringstream s;
	bool encontrada = false;
	for (int i = 0;i < canSucursales;i++) {
		if (sucursales[i]->getCodigo() == codSucursal) {
			s<<sucursales[i]->buscarCliente(correoCliente)->mostrarClasesMatriculadas();
			encontrada = true;
		}
	}
	if (encontrada = true) {
		return s.str();
	}
	return "";
}

Instructor* Gimnasio::encontrarInstructor(int codSucursal, int codInstructor) {
	for (int i = 0; i < canSucursales; i++) {
		if (sucursales[i]->getCodigo() == codSucursal) {
			return sucursales[i]->buscarInstructor(codInstructor);
		}
	}
	return nullptr;
}

bool Gimnasio::asignarInstructorAClienteEsp(int codSucursal, Instructor* ins, string CorreoCliente) {

	for (int i = 0;i < canSucursales;i++) {
		if (sucursales[i]->getCodigo() == codSucursal) {
			sucursales[i]->buscarCliente(CorreoCliente)->setIntructor(ins);
			return true;
		}
	}

	return false;

}

Ejercicio* Gimnasio::cogerEjercicio(int opc) {

	return ejercicios[opc];
}
