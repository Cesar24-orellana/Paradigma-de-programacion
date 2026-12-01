//============================================================================
// PARADIGMAS DE PROGRAMACION - 2025
// P2 - T1
// Prueba.cpp
// Apellido y Nombre:
//============================================================================


#include <iostream>
#include "Aerolinea.h"
using namespace std;

// --------------------------------------------------------------------------
// COMPLETAR Y/O MODIFICAR IMPLEMENTACION SEGUN CORRESPONDA EN CADA CASO
// --------------------------------------------------------------------------

int main() {

	//Crear un objeto del tipo Aerolina
	Aerolinea aero1("LATAM");
	Fecha f1;

	//Agregar 1 vuelo Nacional con 3 pasajeros, uno de ello viajero frecuente
	Cliente c1(111,"Mauro Rojo",true);
	Cliente c2(222,"Maria Marta",true);
	Cliente c3(333,"Juan Perez",false);
	Cliente c4(444,"Luis Gomez",false);

	vector<Cliente*> pasajeros1;
	pasajeros1.push_back(&c1);
	pasajeros1.push_back(&c3);
	pasajeros1.push_back(&c4);

	aero1.crearVuelo(101,f1,250000,pasajeros1);

	//Agregar 1 vuelo Nacional con 2 pasajeros, ambos viajeros frecuentes
	vector<Cliente*> pasajeros2;

	pasajeros2.push_back(&c1);
	pasajeros2.push_back(&c2);

	aero1.crearVuelo(102,f1,150000,pasajeros2);

	//Agregar 1 vuelo Internacional con 4 pasajeros, 2 de ellos viajeros precuentes
	vector<Cliente*> pasajeros3;
	
	pasajeros3.push_back(&c1);
	pasajeros3.push_back(&c2);
	pasajeros3.push_back(&c3);
	pasajeros3.push_back(&c4);

	aero1.crearVuelo(103,f1,180000,pasajeros3);
	//Escribir resumen del objeto Aerolinea
	aero1.escribirResumen();

	return 0;
}
