#include "Nacional.h"


Nacional::Nacional(int cod, Fecha fecha, double monto,  vector<Cliente*> clientes) : Vuelo(cod, fecha, monto,clientes){}

Nacional::~Nacional(){}

double Nacional::calcularImpuestos(){

	int cantPasajeros = Vuelo::pasajeros.size();
    double totalImpuesto = cantPasajeros*TARIFA_CABOTAJE;
	return totalImpuesto;
}