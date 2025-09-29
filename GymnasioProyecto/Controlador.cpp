#include "Controlador.h"
#include "Vista.h"
#include "Gimnasio.h"
using namespace std;


void Controlador::menuSupremo() {
	int opc;
	bool seguir = true;
	Instructor* ins = new Instructor;
	
	Sucursal* s1 = new Sucursal(20, 20, 1001, "San-Jose", "Coronado", "powerlabCoronado@gmail.com", 23030001);
	Sucursal* s2 = new Sucursal(10, 10, 1002, "Heredia", "San-Pablo", "powerlabSanPablo@gmail.com", 23030002);
	Sucursal* s3 = new Sucursal(15, 15, 1003, "Heredia", "Santo-Domingo", "powerlabsanDomingo@gmail.com", 23030003);
	Sucursal* s4 = new Sucursal(20, 20, 1004, "San-Jose", "Escazu", "powerlabEscazu@gmail.com", 23030004);
	Sucursal* s5 = new Sucursal(12, 12, 1005, "Cartago", "Paraiso", "powerlabParaiso@gmail.com", 23030005);
	Sucursal* s6 = new Sucursal(17, 17, 1006, "Alajuela", "Guacima", "powerlabGuacima@gmail.com", 23030006);
	Sucursal* s7 = new Sucursal(13, 13, 1007, "Cartago", "Ujarras", "powerlabUjarras@gmail.com", 23030007);
	Sucursal* s8 = new Sucursal(10, 10, 1008, "Guanacaste", "Liberia", "powerlabLiberia@gmail.com", 23030008);
	Sucursal* s9 = new Sucursal(12, 12, 1009, "Cartago", "Turrialba", "powerlabTurrialba@gmail.com", 23030009);
	Sucursal* s10 = new Sucursal(14, 14,1010, "Limon", "Limon", "powerlabLimon@gmail.com", 23030010);
	gym.agregarSucursal(s1);
	gym.agregarSucursal(s2);
	gym.agregarSucursal(s3);
	gym.agregarSucursal(s4);
	gym.agregarSucursal(s5);
	gym.agregarSucursal(s6);
	gym.agregarSucursal(s7);
	gym.agregarSucursal(s8);
	gym.agregarSucursal(s9);
	gym.agregarSucursal(s10);
	Instructor* I1 = new Instructor(2001,"Pancho",70140001,"pancho@powerLab.com","2/4/1980","Cardio");
	I1->ingresarEspecialidad("Zumba");
	I1->ingresarEspecialidad("HIIT");
	I1->ingresarEspecialidad("Yoga");
	Instructor* I2 = new Instructor(2002, "Gabriela", 70140002, "gabriela@powerLab.com", "5/9/1995","CrossFit");
	I2->ingresarEspecialidad("Pesas");
	I2->ingresarEspecialidad("TRX");
	Instructor* I3 = new Instructor(2003, "Arnold", 70140003, "schwarzenegger@powerLab.com", "30/6/1947", "Pesas");
	I3->ingresarEspecialidad("HIIT");
	I3->ingresarEspecialidad("TRX");
	Instructor* I4 = new Instructor(2004, "Maria",70140004, "maria@powerLab.com","4/10/2000","spinning");
	Instructor* I5 = new Instructor(2005, "Rocky", 7014005, "rocky@powerLab.com", "6/6/1946", "CrossFit");
	I5->ingresarEspecialidad("HIIT");
	I5->ingresarEspecialidad("TRX");
	I5->ingresarEspecialidad("Pesas");
	I5->ingresarEspecialidad("spinning");
	I5->ingresarEspecialidad("Cardio");
	I5->ingresarEspecialidad("Yoga");
	I5->ingresarEspecialidad("Zumba");
	gym.agregarInstructorASucursal(1001, I1);
	gym.agregarInstructorASucursal(1001, I3);
	gym.agregarInstructorASucursal(1002, I2);
	gym.agregarInstructorASucursal(1002, I4);
	gym.agregarInstructorASucursal(1002, I5);

	Ejercicio* E1 = new Ejercicio("Lagartijas", "Pecho-triceps");
	Ejercicio* E2 = new Ejercicio("Sentadillas", "Piernas-Espalda");
	Ejercicio* E3 = new Ejercicio("Curl-de-biceps", "Biceps");
	Ejercicio* E4 = new Ejercicio("Press-de-banca", "Pecho-triceps");
	Ejercicio* E5 = new Ejercicio("Remo", "Piernas-Espalda");

	gym.agregarEjercicio(E1);
	gym.agregarEjercicio(E2);
	gym.agregarEjercicio(E3);
	gym.agregarEjercicio(E4);
	gym.agregarEjercicio(E5);

	Reporte* r1 = new Reporte(2025423, "23/4/2025", "Valeria", 19, 1.60, 69.4, 'F', 3001, 43.3, 55, 44, 20, 60, 80, I3);
	Reporte* r2 = new Reporte(2024122, "22/1/2024", "Valeria", 18, 1.60, 65, 'F', 3001, 43, 52, 40, 23, 64, 50, I1);
	Reporte* r3 = new Reporte(2025522, "22/5/2025", "Fabian", 18, 1.81, 74, 'M', 3001, 43, 52, 40, 23, 64, 50, I1);
	
	Cliente* C1 = new Cliente(3001, "Valeria", 25601001, "correo1", "23/4/2005", 'F', "7/8/2025", I1);
	
	Cliente* C2 = new Cliente(3002, "Fabian", 25601002, "correo2", "12/12/2000", 'M', "30/4/2025", I3);
	gym.agregarClienteASucursales(1001, C1);
	gym.agregarClienteASucursales(1001, C2);
	Cliente* C3 = new Cliente(3003, "Sofia", 25601003, "correo3", "7/10/2006", 'F', "1/1/2024", I4);
	Cliente* C4 = new Cliente(3004, "Jose", 25601004, "correo4", "2/1/1993", 'M', "4/7/2023", I2);
	Cliente* C5 = new Cliente(3005, "Pamela", 25601005, "correo5", "24/9/1999", 'F', "24/9/2025", I4);
	gym.agregarClienteASucursales(1002, C3);
	gym.agregarClienteASucursales(1002, C4);
	gym.agregarClienteASucursales(1002, C5);
	gym.ingresarReporteClienteEspecifico(1001,"correo1", 2003, r1);
	gym.ingresarReporteClienteEspecifico(1001,"correo1", 2001, r2);
	gym.ingresarReporteClienteEspecifico(1001, "correo2", 2001, r3);
	gym.insertarEjercicioEnRutinaCliente(E2, "correo1");
	do {
		cout << vista.menuPrincipal() << endl;
		cin >> opc;

		switch (opc) {
		case 1:
			cout << vista.menuDeCreaciones() << endl;
			cin >> opc;
			if (opc == 1) {
				int capacidad1 = 0;
				int capacidad2 = 0;
				int codSucursal;
				string provinciaS;
				string cantonS;
				string correoS;
				int telefonoS;
				cout << "Por favor ingrese la capacidad maxima de clientes de esta sucursal: " << endl;
				cin >> capacidad1;
				cout << "Ahora la capacidad maxima de intructores de esta sucursal: " << endl;
				cin >> capacidad2;
				Sucursal* sn = new Sucursal(capacidad1, capacidad2);
				cout << "Por favor, ingrese el codigo de la sucursal: " << endl;
				cin >> codSucursal;
				cout << "Ahora por favor ingrese la provincia de la sucursal: " << endl;
				cin >> provinciaS;
				cout << "Ahora el canton de la sucursal: " << endl;
				cin >> cantonS;
				cout << "Ahora, por favor ingrese el correo de la sucursal: " << endl;
				cin >> correoS;
				cout << "Y por ultimo, ingrese el telefono de la sucursal (sin espacios ni guiones)" << endl;
				cin >> telefonoS;
				sn->setCodigo(codSucursal);
				sn->setProvincia(provinciaS);
				sn->setCanton(cantonS);
				sn->setCorreo(correoS);
				sn->setTelefono(telefonoS);
				if (gym.agregarSucursal(sn) == true) {
					cout<<vista.procesoHecho();
					system("pause");
				}
				else {
					cout << "ERROR. Ya no se pueden agregar mas sucursales. Cupo maximo de 30 sucursales alcanzado..." << endl;
					system("pause");
				}
			}
			else if (opc == 2) {
				Cliente* cn = new Cliente;
				int cedulaCliente;
				string nombreC;
				string fechaInscripcionC;
				int telefonoC;
				string correoCliente;
				string fechaNacimientoC;
				char sexoCliente;
				int codIngresoSucursal;
				int codInstructorCliente;
				Instructor* inst;
				cout << "Ingrese el nombre del cliente: " << endl;
				cin >> nombreC;
				cout << "Ingrese la cedula del cliente: "<<endl;
				cin >> cedulaCliente;
				cout << "Ingrese la fecha de inscripcion del cliente en este formato: 12/12/2012: " << endl;
				cin >> fechaInscripcionC;
				cout << "Ingrese el telefono del cliente (todo junto sin guiones): " << endl;
				cin >> telefonoC;
				cout << "Ingrese el sexo del cliente: M|F" << endl;
				cin >> sexoCliente;
				cout << "Ingrese el correo del cliente: " << endl;
				cin >> correoCliente;
				cout << "Ingrese la fecha de nacimiento del cliente: " << endl;
				cin >> fechaNacimientoC;
				cout << gym.mostrarTodasSucursales();
				cout << "Ahora ingrese el codigo de la sucursal a la que va ingresar el cliente: " << endl;
				cin >> codIngresoSucursal;
				cout<<gym.mostrarInstructoresPorSucursal(codIngresoSucursal)<<endl;
				cout << "Ahora ingrese el id de el intructor que quiere agregarle al cliente: " << endl;
				cout << "NOTA: si la lista sale vacia o no si aun su intructor no esta agregado. Ingresar 0." << endl;
				cin >> codInstructorCliente;
				if (codInstructorCliente == 0) {
					inst = new Instructor;
				}
				else {
					inst = gym.encontrarInstructor(codIngresoSucursal, codInstructorCliente);
				}
				cn->setCedula(cedulaCliente);
				cn->setCorreo(correoCliente);
				cn->setFechaNacimiento(fechaNacimientoC);
				cn->setIntructor(inst);
				cn->setNombre(nombreC);
				cn->setSexo(sexoCliente);
				cn->setTelefono(telefonoC);
				if (gym.agregarClienteASucursales(codIngresoSucursal,cn)==true) {
					cout<<vista.procesoHecho();
					system("pause");
				}
				else {
					cout << "ERROR. Esta sucursal ya no puede tener mas clientes." << endl;
					system("pause");
				}

			}
			else if (opc == 3) {
				Instructor* in = new Instructor;
				int cedulaI;
				string nombreI;
				int telefonoI;
				string especialidadI;
				string correoI;
				string fechaNacimientoI;
				int codSucursal;
				cout << "Ingrese la id del intructor: " << endl;
				cin >> cedulaI;
				cout << "Ingrese el nombre del intructor: " << endl;
				cin >> nombreI;
				cout << "Ingrese el telefono del intructor: " << endl;
				cin >> telefonoI;
				cout << "Ingrese la especialidad primaria del instructor: " << endl;
				cin >> especialidadI;
				cout << "Ingrese el correo del intructor: " << endl;
				cin >> correoI;
				cout << "Ingrese la fecha de nacimiento del intructor: " << endl;
				cin >> fechaNacimientoI;
				in->setCedula(cedulaI);
				in->setCorreo(correoI);
				in->setFechaNacimiento(fechaNacimientoI);
				in->setNombre(nombreI);
				in->setTelefono(telefonoI);
				in->ingresarEspecialidad(especialidadI);
				cout << "Ingrese el codigo de la sucursal a la que va a pertenecer el intructor: " << endl;
				cin >> codSucursal;
				if (gym.agregarInstructorASucursal(codSucursal, in) == true) {
					cout<<vista.procesoHecho();
					system("pause");
				}
				else {
					cout << "ERROR. Esta sucursal no puede tener mas intructores." << endl;
					system("pause");
				}
			}else if(opc == 4){
				cout << "Primero ingrese la sucursal a la que pertenece el intructor: " << endl;
				int sucursalId;
				cin >> sucursalId;
				cout << gym.mostrarInstructoresPorSucursal(sucursalId);
				cout << "Ahora seleccione un intructor y escriba la id del intructor aqui abajo: " << endl;
				int instructorId;
				cin >> instructorId;
				cout << "Ahora escriba la especialidad de la tabla de especialidades:" << endl;
				cout << vista.tablaEspecialidades();
				string espInstructor;
				cin >> espInstructor;
				if (gym.agregarEspecialidadNuevaaInstructor(instructorId, espInstructor) == true) {
					cout<<vista.procesoHecho();
					system("pause");
				}
				else {
					cout << vista.procesoError() << endl;
					cout << "Puede que ya no quepan mas especialidades en el instructor o que se digito mal la sucursal..." << endl;
					system("pause");
				}
			}
			else if(opc == 5){
				
				string CorreC;
				int idInst;
				int idSucursal;
				cout << "Ingrese el codigo de la sucursal a la que pertenece el cliente: " << endl;
				cin >> idSucursal;
				cout << gym.mostrarInstructoresPorSucursal(idSucursal);
				cout << "Ahora digite la id de algun instructor de la sucursal " << idSucursal << ": " << endl;
				cin >> idInst;
				ins = gym.encontrarInstructor(idSucursal, idInst);
				cout << "Ahora ingrese el correo del cliente al que le quiere asignar este instructor." << endl;
				cin >> CorreC;
				if (gym.asignarInstructorAClienteEsp(idSucursal, ins, CorreC) == true) {
					cout << vista.procesoHecho();
					system("pause");
				}
				else {
					cout << vista.procesoError();
					cout << "Puede que algo se digito mal..." << endl;
					system("pause");
				}
			}else{
				cout << vista.procesoHecho();
			}
			break;
		case 2:
			cout << vista.menuDeInformes();
			cin >> opc;
			if (opc == 0) {
				cout << gym.mostrarTodasSucursales();
				system("pause");
			}
			else if(opc==1){
				int sucursalID;
				cout << "Ingrese el id de la sucursal que desea ver la informacion:" << endl;
				cin >> sucursalID;
				if (gym.mostrarClientesPorSucursal(sucursalID) == "") {
					cout << vista.procesoError();
					cout << "Puede ser que la sucursal no exista o el codigo no se ingreso bien." << endl;
					system("pause");
				}
				else {
					cout << gym.mostrarClientesPorSucursal(sucursalID) << endl;
					system("pause");
				}
			}
			else if (opc == 2) {
				string correoCliente;
				cout << "Por favor, ingrese el correo del cliente especifico que quiera ver:" << endl;
				cin >> correoCliente;
				if (gym.mostrarClienteEspecifico(correoCliente) == "") {
					cout << vista.procesoError();
					cout << "Puede que el cliente no exista o se digito mal el correo..." << endl;
					system("pause");
				}
				else {
					cout << gym.mostrarClienteEspecifico(correoCliente) << endl;
					system("pause");
				}
			}
			else if (opc == 3) {
				int InstID;
				cout << "Por favor ingrese la id del instructor: " << endl;
				cin >> InstID;
				cout << gym.mostrarClientesPorInstructor(InstID);
				system("pause");
			}
			else if(opc == 4){
				int SucursalEsp;
				cout << "Ingrese el ID de la sucursal para ver los instructores de esa sucursal: " << endl;
				cin >> SucursalEsp;
				if (gym.mostrarInstructoresPorSucursal(SucursalEsp) == "") {
					cout << vista.procesoError();
					cout << "Puede que se esa sucursal no exista o este mal digitada..." << endl;
					system("pause");
				}
				else {
					cout << gym.mostrarInstructoresPorSucursal(SucursalEsp) << endl;
					system("pause");
				}
			}
			else if (opc == 5) {
				string espInstruc;
				cout << "Por favor, escriba la especialidad de la lista de especialidades" << endl;
				cout << vista.tablaEspecialidades() << endl;
				cin >> espInstruc;
				cout << gym.mostrarInstructoresPorEspecialidad(espInstruc);
				system("pause");
			}
			else {
				cout << vista.procesoHecho();
				system("pause");
			}
			break;
		case 3:
			cout << vista.menuDeReporte() << endl;
			cin >> opc;
			if (opc == 1) {
				Reporte* RN = new Reporte;
				int idSucursal;
				int idInstructor;
				string correoClient;
				cout << "Primero ingrese el id de la sucursal a la que pertenece el cliente y el instructor que va a hacer el reporte: " << endl;
				cin >> idSucursal;
				cout << gym.mostrarInstructoresPorSucursal(idSucursal) << endl;
				cout << "Ahora ingrese el id de algun instructor de los que estan aqui arriba: ";
				cin >> idInstructor;
				ins = gym.encontrarInstructor(idSucursal, idInstructor);
				cout << "Ahora ingrese el correo del cliente al que se le va hacer el reporte para mostrar la info y que sean iguales:" << endl;
				cin >> correoClient;
				cout << gym.mostrarClienteEspecifico(correoClient);
				int fechaReporteFea;
				string fechaReporteBonita;
				string nombreCliente;
				int edadCliente;
				float alturaCliente;
				float pesoCliente;
				char sexoCliente;
				int idCliente;
				float porcentajeMusculo, grasaViceral, cintura, cadera, pecho, muslo;
				cout << "Basado en la info de arriba escriba el id, nombre y sexo de forma IDENTICA!!!" << endl;
				cout << "ID: ";
				cin >> idCliente;
				cout << endl << "Nombre: ";
				cin >> nombreCliente;
				cout << endl << "Sexo F|M : ";
				cin >> sexoCliente;
				cout << endl << "Ingrese la fecha en la que se escribio este reporte de esta forma: ANNIOMESDIA" << endl;
				cout << "Ejemplo 2025924 (24/9/2025)" << endl;
				cin >> fechaReporteFea;
				cout << "Ahora vuelva a escribir la fecha pero de forma normal: " << endl;
				cin >> fechaReporteBonita;
				cout << "Ingrese la edad del cliente: " << endl;
				cin >> edadCliente;
				cout << "Ahora ingrese la altura del cliente: " << endl;
				cin >> alturaCliente;
				cout << "Ahora el peso del cliente: " << endl;
				cin >> pesoCliente;
				cout << "Ahora ingrese el porcentaje de musculo del cliente: " << endl;
				cin >> porcentajeMusculo;
				cout << "Ahora ingrese el porcentaje de grasa viceral: " << endl;
				cin >> grasaViceral;
				cout << "Ahora toca ingresar las mediciones de cintura, cadera, pecho y muslo. EN ESTE ORDEN!!!" << endl;
				cin >> cintura;
				cin >> cadera;
				cin >> pecho;
				cin >> muslo;
				RN->setAlturaCliente(alturaCliente);
				RN->setEdadCliente(edadCliente);
				RN->setFechaReporte(fechaReporteFea);
				RN->setFechaReporteBonita(fechaReporteBonita);
				RN->setGrasaViceral(grasaViceral);
				RN->setIdCliente(idCliente);
				RN->setInstructor(ins);
				RN->setMedidasCadera(cadera);
				RN->setMedidasCintura(cintura);
				RN->setMedidasMuslo(muslo);
				RN->setMedidasPecho(pecho);
				RN->setNombreCliente(nombreCliente);
				RN->setPesoCliente(pesoCliente);
				RN->setPorcentajeMusculo(porcentajeMusculo);
				RN->setSexoCliente(sexoCliente);
				if (gym.ingresarReporteClienteEspecifico(idSucursal,correoClient, idInstructor, RN) == true) {
					cout << vista.procesoHecho();
					system("pause");
				}
				else {
					cout << vista.procesoError();
					system("pause");
				}
			}
			else if (opc == 2) {
				string correoCl;
				cout << "Por favor, ingrese el correo del cliente que desea ver el reporte:" << endl;
				cin >> correoCl;
				if (gym.mostrarHistrorialReportesOrdenado(correoCl) == "") {
					cout << vista.procesoError();
					cout << "Puede que no exista un cliente con ese correo o se digito mal..." << endl;
					cout << "Si no sabe el correo del cliente vya busquelo en el menu de informes!!!" << endl;
					system("pause");
				}
				else {
					cout << gym.mostrarHistrorialReportesOrdenado(correoCl) << endl;;
					bool haceEjercicio;
					int posSucursal;
					int opcReporte;
					cin >> posSucursal;
					cout << "Ahora seleccione la posicion del reporte que quiere ver en detalle: " << endl;
					cin >> opcReporte;
					cout << "El cliente hace mucho ejercicio??? Si=1||No=0" << endl;
					cin >> haceEjercicio;
					cout << gym.mostrarReporteEsp(opcReporte,posSucursal,correoCl,haceEjercicio) << endl;
					system("pause");
				}
			}
			else if (opc == 3) {
				int codSucur;
				bool todosTienenReporte;
				cout << "Ingrese el codigo de la sucursal: ";
				cin >> codSucur;
				cout << "ALERTA: si existe algun cliente que NO tenga un reporte por favor ingrese 0" << endl;
				cout << "De lo contrario, si todos los clientes tiene un reporte, por favor ingrese 1" << endl;
				cout << "SIN MIENTE EL SISTEMA EXPLOTARA, SEA SINCERO!!!!" << endl;
				cin >> todosTienenReporte;
				cout << endl;
				if (todosTienenReporte == true) {
					if (gym.mostrarIMCdeClientesPorSucursalEsp(codSucur) == "") {
						cout << vista.procesoError();
						cout << "Puede que esa sucursal no exista o se ingreso mal el ID..." << endl;
						system("pause");
					}
					else {
						cout << gym.mostrarIMCdeClientesPorSucursalEsp(codSucur) << endl;
						system("pause");
					}
				}
				else {
					cout << "Vaya e ingrese al menos 1 reporte en cada cliente porfa..." << endl;
					system("pause");
				}
			}
			else {
				cout << vista.procesoHecho();
				system("pause");
			}
			break;
		case 4:
			cout << vista.menuDeRutinas();
			cin >> opc;
			if (opc == 1) {
				Ejercicio* EN = new Ejercicio;
				string nombreEjercicio;
				string tipoDeEjercicio;
				cout << "Indique el nombre del ejercicio:" << endl;
				cin >> nombreEjercicio;
				cout << "Indique que parte del cuerpor trabaja la rutina: pecho-triceps, biceps o piernas-espalda." << endl;
				cin >> tipoDeEjercicio;
				EN->setNombre(nombreEjercicio);
				EN->setTipo(tipoDeEjercicio);
				if (gym.agregarEjercicio(EN) == true) {
					cout << vista.procesoHecho() << endl;
					system("pause");
				}
				else {
					cout << vista.procesoError() << endl;
					cout << "Puede que la bateria de ejercicios este llena...." << endl;
					system("pause");
				}
			}
			else if (opc == 2) {
				int opcionEjercicio;
				string correoCliente;
				Ejercicio* e = new Ejercicio;
				cout << "Ingrese el correo del cliente al que le quiere asignar el ejercicio: " << endl;
				cin >> correoCliente;
				cout << gym.mostrarbateriaDeEjercicos()<<endl;
				cout << "Por favor indique el numero del ejercicio que le quiere asignar al cliente: " << endl;
				cin >> opcionEjercicio;
				e->setNombre(gym.cogerEjercicio(opcionEjercicio)->getNombre());
				e->setTipo(gym.cogerEjercicio(opcionEjercicio)->getTipo());
				if (gym.insertarEjercicioEnRutinaCliente(e, correoCliente) == true) {
					cout << vista.procesoHecho() << endl;
					system("pause");
				}
				else {
					cout << vista.procesoError();
					cout << "Puede que ya no se admitan mas ejercicicos en la rutina del cliente...O se ingreso algo mal..." << endl;
					system("pause");
				}
			}
			else if (opc == 3) {
				string coorreoCliente;
				cout << "Por favor, ingrese el correo del cliente para consultar la rutina del mismo: " << endl;
				cin >> coorreoCliente;
				if (gym.mostrarRutinaClienteEsp(coorreoCliente) == "") {
					cout << vista.procesoError() << endl;
					cout << "Puede que no haya ningun cliente con ese correo...." << endl;
					system("pause");
				}
				else {
					cout << gym.mostrarRutinaClienteEsp(coorreoCliente) << endl;
					system("pause");
				}
			}
			else {
				cout << vista.procesoHecho();
				system("pause");
			}
			break;
		case 5:
			cout << vista.menuDeClases()<<endl;
			cin >> opc;
			if (opc == 1) {
				Clase* ClaseN = new Clase;
				int idSucursaal;
				int idInstructor;
				cout << "Primero ingrese el id de la sucursal a la que va agregar esta clase:" << endl;
				cin >> idSucursaal;
				cout << gym.mostrarInstructoresPorSucursal(idSucursaal) << endl;
				cout << "Ahora ingrese seleccione e ingrese el id del intructor que dara la clase: " << endl;
				cout << "OJO. La especialidad del instructor debe ser igual a la especialidad de la clase!!!" << endl;
				cin >> idInstructor;
				ins = gym.encontrarInstructor(idSucursaal, idInstructor);
				int idClase;
				int capacidad;
				string salon;
				string horario;
				string espClases;
				cout << "Ingrese el codigo de la clase: " << endl;
				cin >> idClase;
				cout << "Ingrese la capacidad maxima de la clase: " << endl;
				cin >> capacidad;
				cout << "Ingrese el salon donde se va impartir la clase: " << endl;
				cin >> salon;
				cout << "Ingrese el horario de la clase con este formato: L:12 - 2p.m" << endl;
				cin >> horario;
				cout << vista.tablaEspecialidades() << endl;
				cout << "basado en la tabla de especialidades. Por favor seleccione una para la clase:" << endl;
				cin >> espClases;
				ClaseN->setCapacidad(capacidad);
				ClaseN->setClaseEspecialidad(espClases);
				ClaseN->setCodigo(idClase);
				ClaseN->setHorario(horario);
				ClaseN->setInstructor(ins);
				ClaseN->setSalon(salon);
				if (gym.agregarClaseASucursal(idSucursaal, ClaseN) == true) {
					cout << vista.procesoHecho();
					system("pause");
				}
				else {
					cout << vista.procesoError();
					cout << "Puede que ya no se puedan agregar mas clases a esta sucursal...O algo se ingreso mal..." << endl;
					system("pause");
				}
			}
			else if (opc == 2) {
				int codSucur;
				cout << "Ingrese el codigo de alguna sucursal: " << endl;
				cout << "Si no se acuerda del codigo vaya reviselo en el menu de informes..." << endl;
				cin >> codSucur;
				if (gym.mostrarClasesPorSucursal(codSucur) == "") {
					cout << vista.procesoError() << endl;
					cout << "Puede que esa sucursal no exista o se ingreso el codigo mal..." << endl;
					system("pause");
				}
				else {
					cout << gym.mostrarClasesPorSucursal(codSucur) << endl;
					system("pause");
				}
			}
			else if (opc == 3) {
				int codSucursal;
				cout << "Primero ingrese la ID de la sucursal donde se encuentra la clase y el cliente que se va a matricular: " << endl;
				cin >> codSucursal;
				int codClase;
				cout << gym.mostrarClasesPorSucursal(codSucursal) << endl;
				cout << "Ahora basado en las clases anteriores seleccione el codigo de alguna: " << endl;
				cout << "Si no aparece nada es muy probable que no existan clases en esta sucursal, CREE NUEVAS CLASES!!!" << endl;
				cin >> codClase;
				string CorreoClient;
				cout << gym.mostrarClientesPorSucursal(codSucursal);
				cout << "Ahora basado en los clientes anterirores, seleccione el correo del  cliente que quiere matricular:" << endl;
				cin >> CorreoClient;
				gym.matricularClienteAClase(codSucursal, codClase, CorreoClient);
			}
			else if (opc == 4) {
				int cCliente;
				int cSucursal;
				cout << "Ingrese la ID de la sucursal: " << endl;
				cin >> cSucursal;
				cout << gym.mostrarClasesPorSucursal(cSucursal) << endl;
				cout << "Ahora basado en las clases anteriores seleccione el codigo de alguna: " << endl;
				cin >> cCliente;
				if (gym.mostrarClientesPorClaseEsp(cSucursal, cCliente) == "") {
					cout << vista.procesoError() << endl;
					cout << "Puede que se ingreso mal la id de la sucursal o algo asi..." << endl;
					system("pause");
				}
				else {
					cout<<gym.mostrarClientesPorClaseEsp(cSucursal, cCliente) << endl;
					system("pause");
				}
			}
			else if (opc == 5) {
				int IDSucursal;
				string CorreoC;
				cout << "Ingrese el ID de una sucursal: " << endl;
				cin >> IDSucursal;
				cout << gym.mostrarClientesPorSucursal(IDSucursal);
				cout << "Ahora basado en los clientes anteriores, ingrese el correo del cliente al que desea verificar sus clases matriculadas." << endl;
				cin >> CorreoC;
				if (gym.mostrarClasesMatriculadasDeUnCliente(IDSucursal, CorreoC) == "") {
					cout << vista.procesoError() << endl;
					cout << "Puede que el cliente o la sucursal se ingresaron erroneamente..." << endl;
					system("pause");
				}
				else {
					cout << gym.mostrarClasesMatriculadasDeUnCliente(IDSucursal, CorreoC) << endl;
					system("pause");
				}
			}
			else {
				cout << vista.procesoHecho();
				system("pause");
			}
			break;
			case 6:
				cout << "Muy bien, cerrando programa..." << endl;
				system("pause");
				seguir = false;
				delete s1;
				delete s2;
				delete s3;
				delete s4;
				delete s5;
				delete s6;
				delete s7;
				delete s8;
				delete s9;
				delete s10;
				delete I1;
				delete I2;
				delete I3;
				delete I4;
				delete I5;
				delete C1;
				delete C2;
				delete C3;
				delete C4;
				delete C5;
				delete ins;
				delete E1;
				delete E2;
				delete E3;
				delete E4;
				delete E5;
				delete r1;
				delete r2;
				delete r3;
				gym.~Gimnasio();
		}


	} while (seguir == true);



}