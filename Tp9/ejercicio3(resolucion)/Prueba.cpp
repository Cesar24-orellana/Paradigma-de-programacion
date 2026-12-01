//============================================================================
// PARADIGMAS DE PROGRAMACION - 2025
// P2 - T1
// Prueba.cpp
// Apellido y Nombre:
//============================================================================


#include <iostream>
#include "Aerolinea.h"
using namespace std;

int main() {

	//Crear un objeto del tipo Aerolina
	Aerolinea aero("LATAM");

	//Crear 1 objeto fecha con la fecha actual;
	Fecha f1;

	//Crear 4 objetos Cliente, 2 de ellos viajeros frecuentes
	Cliente c1(111, "Ana Sosa", true);
	Cliente c2(222, "Carola Lopez", true);
	Cliente c3(333, "Juan Perez", false);
	Cliente c4(444, "Luis Gomez", false);

	//Agregar 1 vuelo Nacional con 3 pasajeros, uno de ello viajero frecuente
	vector<Cliente*> pasVuelo1;
	pasVuelo1.push_back(&c1);
	pasVuelo1.push_back(&c3);
	pasVuelo1.push_back(&c4);

	aero.crearVuelo(1, f1, 75000, pasVuelo1);

	//Agregar 1 vuelo Nacional con 2 pasajeros, ambos viajeros frecuentes
	vector<Cliente*> pasVuelo2;
	pasVuelo2.push_back(&c1);
	pasVuelo2.push_back(&c2);

	aero.crearVuelo(2, f1, 95000, pasVuelo2);

	//Agregar 1 vuelo Internacional con 4 pasajeros, 2 de ellos viajeros precuentes
	vector<Cliente*> pasVuelo3;
	pasVuelo3.push_back(&c1);
	pasVuelo3.push_back(&c2);
	pasVuelo3.push_back(&c3);
	pasVuelo3.push_back(&c4);

	aero.crearVuelo(3, f1, 155000, pasVuelo3);

	//Escribir resumen del objeto Aerolinea
	aero.escribirResumen();
	return 0;
}
