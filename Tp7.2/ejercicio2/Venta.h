#ifndef VENTA_H_
#define VENTA_H_

#include<iostream>
#include<vector>
#include "Publicacion.h"
#include "Fecha.h"

using namespace std;

class Venta
{
private:
    int codigoVenta;
    Fecha fechaVenta;
    vector<Publicacion> articulosVendidos;
public:
    Venta();
    Venta(int, Fecha);
    ~Venta();
    void listarArticulos();
    float montoTotal();
    void agregarPublicacion(Publicacion);
    Fecha getFechaVenta()const
    {
        return fechaVenta;
    }
    bool coincideMesAnio(int mes, int anio)const
    {
        return (fechaVenta.getMes() == mes) && (fechaVenta.getAnio() == anio);
    }
};

Venta::Venta(): codigoVenta(0), fechaVenta() {}
Venta::Venta(int codigo, Fecha fecha): codigoVenta(codigo), fechaVenta(fecha) {}

Venta::~Venta()
{
}


#endif