//============================================================================
// PARADIGMAS DE PROGRAMACION - 2025
// P2 - T1
// Aerolinea.h
// Apellido y Nombre:
//============================================================================

#ifndef AEROLINEA_H_
#define AEROLINEA_H_
#include <iostream>
#include <vector>
#include "Vuelo.h"
#include "Nacional.h"
#include "Internacional.h"

// --------------------------------------------------------------------------
// COMPLETAR Y/O MODIFICAR IMPLEMENTACION SEGUN CORRESPONDA EN CADA CASO
// --------------------------------------------------------------------------

class Aerolinea {
	string nombre;
	vector<Vuelo*> vuelos;
public:
	Aerolinea(string);
	void crearVuelo(int, Fecha, double,vector<Cliente*>);
	void crearVuelo(int, Fecha, double, vector<Cliente*>, string);
	void escribirResumen();
	virtual ~Aerolinea();
};

#endif /* AEROLINEA_H_ */
