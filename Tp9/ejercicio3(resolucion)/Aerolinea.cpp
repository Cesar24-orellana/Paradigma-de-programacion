//============================================================================
// PARADIGMAS DE PROGRAMACION - 2025
// P2 - T1
// Aerolinea.cpp
// Apellido y Nombre:
//============================================================================

#include "Aerolinea.h"

Aerolinea::Aerolinea(string nombre) {
	this->nombre=nombre;
}
void Aerolinea::crearVuelo(int cod, Fecha fecha, double monto, vector<Cliente*> pasajeros){
	Vuelo* nuevo = new Nacional(cod, fecha, monto, pasajeros);
	this->vuelos.push_back(nuevo);
}

void Aerolinea::crearVuelo(int cod, Fecha fecha, double monto, vector<Cliente*> pasajeros, string codA){
	Vuelo* nuevo = new Internacional(cod, fecha, monto, pasajeros, codA);
	this->vuelos.push_back(nuevo);

}
void Aerolinea::escribirResumen(){
	int cancelados, vigentes;
	double montoNeto, montoVuelo;
	cout<<endl;
	cout<<"AEROLINEA: "<<this->nombre<<endl;
	cancelados = 0;
	montoNeto = 0;
	for(unsigned int i=0;i<this->vuelos.size();i++){
		montoVuelo = this->vuelos[i]->calcularMontoNeto();
		//cout<<"     Codigo: "<<this->vuelos[i]->getCodigo()<<" - Monto: "<<montoVuelo;
		if(montoVuelo > 0)
			montoNeto+=montoVuelo;

		else{
			//cout<<" - CANCELADO";
			cancelados++;
		}
		//cout<<endl;
	}
	vigentes = this->vuelos.size() - cancelados;
	cout<<"Cancelados: "<<cancelados<<endl;
	cout<<"Vigentes: "<<vigentes<<endl;
	cout<<"Monto Neto: "<<montoNeto<<endl;
}


Aerolinea::~Aerolinea() {
	for(unsigned int i=0;i<this->vuelos.size();i++){
		delete this->vuelos[i];
	}
}

