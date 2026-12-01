//============================================================================
// PARADIGMAS DE PROGRAMACION - 2025
// P2 - T1
// Vuelo.h
// Apellido y Nombre:
//============================================================================

#ifndef VUELO_H_
#define VUELO_H_
#include <iostream>
#include <vector>
#include "Fecha.h"
#include "Cliente.h"

class Vuelo {
	int codigo;
	Fecha fecha;
	double montoPasaje;

protected:
	vector<Cliente *> pasajeros;

	virtual double calcularImpuestos()=0;
	double calcularMontoPasajes();

public:
	Vuelo(int, Fecha, double, vector<Cliente *>);
	int getCodigo();
	double calcularMontoNeto();
	virtual ~Vuelo();
};

class Nacional:public Vuelo{
	static const double TARIFA_CABOTAJE = 15000;
protected:
	virtual double calcularImpuestos();
public:
	Nacional(int, Fecha, double, vector<Cliente *>);
};

class Internacional:public Vuelo{
	static const double IMPUESTO_PAIS = 55000;
	string codAutorizacion;
protected:
	virtual double calcularImpuestos();
public:
	Internacional(int, Fecha, double, vector<Cliente *>, string);

};

#endif /* VUELO_H_ */
