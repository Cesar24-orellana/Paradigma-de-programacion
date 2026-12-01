#include "Nacional.h"


Nacional::Nacional(int cod, Fecha fecha, double monto) : Vuelo(cod, fecha, monto){}

Nacional::~Nacional(){}

double Nacional::calcularImpuestos(){

	int cantPasajeros = Vuelo::pasajeros.size();
    double totalImpuesto = cantPasajeros*TARIFA_CABOTAJE;
	return totalImpuesto;
}