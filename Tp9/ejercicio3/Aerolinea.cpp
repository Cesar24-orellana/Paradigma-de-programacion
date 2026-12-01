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

void Aerolinea::crearVuelo(int cod, Fecha fecha, double monto, string codAuto)
{
	if (codAuto == "-") vuelos.push_back(new Nacional(cod,fecha,monto));
	else vuelos.push_back(new Internacional(cod, fecha, monto, codAuto));

}

void Aerolinea::escribirResumen(){
	cout<<"Aerolinea: "<<nombre<<endl;
	int cancelados = 0, vigentes;
	double montoNeto = 0, montoVuelo;
	cout<<endl;
	for(Vuelo *v: vuelos)
	{
		montoVuelo = v->calcularMontoNeto();
		if(montoVuelo > 0) montoNeto += montoVuelo;
		else cancelados++;
	}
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

