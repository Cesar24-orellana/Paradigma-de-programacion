//============================================================================
// PARADIGMAS DE PROGRAMACION - 2025
// P2 - T1
// Aerolinea.cpp
// Apellido y Nombre:
//============================================================================

#include "Aerolinea.h"

// --------------------------------------------------------------------------
// COMPLETAR Y/O MODIFICAR IMPLEMENTACION SEGUN CORRESPONDA EN CADA CASO
// --------------------------------------------------------------------------

Aerolinea::Aerolinea(string nombre) {
	this->nombre=nombre;
}

void Aerolinea::crearVuelo(int cod, Fecha fecha, double monto, vector<Cliente*> pasajeros)
{
	Vuelo* nuevoVuelo = new Nacional(cod,fecha,monto,pasajeros);
	vuelos.push_back(nuevoVuelo);
}
void Aerolinea::crearVuelo(int cod, Fecha fecha, double monto,  vector<Cliente*> pasajeros, string codAuto)
{
	Vuelo* nuevoVuelo = new Internacional(cod,fecha,monto,pasajeros,codAuto);
	vuelos.push_back(nuevoVuelo);

}

void Aerolinea::escribirResumen(){
	cout<<"Aerolinea: "<<nombre<<endl;
	int cancelados = 0, vigentes;
	double montoNeto = 0, montoVuelo;
	cout<<endl;
	for (size_t i = 0; i < vuelos.size(); i++)
	{
		montoVuelo = vuelos[i]->calcularMontoNeto();
		if(montoVuelo > 0) montoNeto += montoVuelo;
		else cancelados++; 
	}
	
	// for(Vuelo *v: vuelos)
	// {
	// 	montoVuelo = v->calcularMontoNeto();
	// 	if(montoVuelo > 0) montoNeto += montoVuelo;
	// 	else cancelados++;
	// }
	// . . .
	vigentes = vuelos.size() - cancelados;

	cout<<"Cancelados: "<<cancelados<<endl;
	cout<<"Vigentes: "<<vigentes<<endl;
	cout<<"Monto Neto: "<<montoNeto<<endl;
}

Aerolinea::~Aerolinea() {

	for(Vuelo *v : vuelos)
	{
		delete v;
	}
}

