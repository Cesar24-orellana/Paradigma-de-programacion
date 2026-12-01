//============================================================================
// PARADIGMAS DE PROGRAMACION - 2025
// P2 - T1
// Vuelo.cpp
// Apellido y Nombre:
//============================================================================


#include "Vuelo.h"

Vuelo::Vuelo(int cod, Fecha fecha, double monto, vector<Cliente *> pasajeros) {
	this->codigo=cod;
	this->fecha=fecha;
	this->montoPasaje=monto;
	this->pasajeros=pasajeros;
}

double Vuelo::calcularMontoPasajes(){
	int cantidad=0;
	for(unsigned int i=0;i<this->pasajeros.size();i++){
		if(!this->pasajeros[i]->esViajeroFrecuente())
			cantidad++;
	}
	double monto = cantidad * this->montoPasaje;
	return monto;
}

int Vuelo::getCodigo(){
	return this->codigo;
}

double Vuelo::calcularMontoNeto(){
	double monto = this->calcularMontoPasajes();
	double impuestos = this->calcularImpuestos();
	return monto - impuestos;
}

Vuelo::~Vuelo() {
}


Nacional::Nacional(int cod, Fecha fecha, double monto, vector<Cliente *> pasajeros):Vuelo(cod, fecha, monto, pasajeros){}

double Nacional::calcularImpuestos(){
	 unsigned int cantPasajeros = this->pasajeros.size();
	 double totalImpuestos = cantPasajeros * this->TARIFA_CABOTAJE;
	 return totalImpuestos;
 }

Internacional::Internacional(int cod, Fecha fecha, double monto, vector<Cliente *> pasajeros, string codA):Vuelo(cod, fecha, monto, pasajeros){
	this->codAutorizacion=codA;
}

double Internacional::calcularImpuestos(){
	 return this->IMPUESTO_PAIS;
 }
