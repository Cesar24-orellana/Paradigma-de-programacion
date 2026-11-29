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
    vector<Publicacion*> articulosVendidos;
public:
    Venta();
    Venta(int, Fecha);
    ~Venta();
    void listarArticulos();
    float montoTotal();
    void agregarPublicacion(Publicacion*);
    Fecha getFechaVenta()const
    {
        return fechaVenta;
    }
    bool coincideMesAnio(int mes, int anio)const
    {
        return (fechaVenta.getMes() == mes) && (fechaVenta.getAnio() == anio);
    }
};

Venta::Venta(): codigoVenta(0), fechaVenta() 
{
    cout<<"Venta Creada"<<endl;
}
Venta::Venta(int codigo, Fecha fecha): codigoVenta(codigo), fechaVenta(fecha) 
{
    cout<<"Venta Creada"<<endl;
}

Venta::~Venta()
{
    cout<<"Venta Destruida"<<endl;
}

void Venta:: listarArticulos()
{
    for(Publicacion *P : articulosVendidos)
    {
        P->mostrarInformacion();
        cout<<"= = = = = = "<<endl;
    }
}

float Venta::montoTotal()
{
    float total = 0;
    for (size_t i = 0; i < articulosVendidos.size(); i++)
    {
        total += articulosVendidos[i]->precioFinal();
    }
    return total;
}

void Venta::agregarPublicacion(Publicacion *p)
{
    articulosVendidos.push_back(p);
    cout<<"- - Articulo Agregado - -"<<endl;
}

#endif