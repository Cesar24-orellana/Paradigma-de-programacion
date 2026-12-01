//============================================================================
// PARADIGMAS DE PROGRAMACION - 2025
// P2 - T1
// Vuelo.cpp
// Apellido y Nombre:
//============================================================================


#include "Vuelo.h"

// --------------------------------------------------------------------------
// COMPLETAR Y/O MODIFICAR IMPLEMENTACION SEGUN CORRESPONDA EN CADA CASO
// --------------------------------------------------------------------------

Vuelo::Vuelo(int cod, Fecha fecha, double monto, vector<Cliente*> clientes) {
	this->codigo=cod;
	this->fecha=fecha;
	this->montoPasaje=monto;
	this->pasajeros = clientes;
}

double Vuelo::calcularImpuestos(){

	// . . .

	return 0;
}

void Vuelo::cargarPasajero(Cliente* pasajero)
{
	pasajeros.push_back(pasajero);
}

double Vuelo::calcularMontoPasajes(){
	int cantidad=0;

	for (size_t i = 0; i < pasajeros.size(); i++)
	{
		cantidad++;
	}
	return cantidad*montoPasaje;		// Puedo usar pasajeros.size() para la cant
}

int Vuelo::getCodigo(){
	return this->codigo;
}

double Vuelo::calcularMontoNeto(){

	double monto = calcularMontoPasajes();
	double impuestos = calcularImpuestos();
	return monto - impuestos;

	// return 0;
}

Vuelo::~Vuelo() {

	// . . .

}

