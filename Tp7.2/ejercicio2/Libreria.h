#ifndef LIBRERIA_H_
#define LIBRERIA_H_

#include<iostream>
#include "Venta.h"
#include "Fecha.h"
#include<vector>

using namespace std;

class Libreria
{
private:
    vector<Venta*> ventas;
public:
    Libreria();
    ~Libreria();
    void realizarVenta(Venta *nuevaVenta);
    void listarVentaPorFecha(Fecha fecha);
    void montoRecaudadoDelMes(Fecha fecha);
};

Libreria::Libreria()
{
    cout<<"Libreria Creada"<<endl;
}

Libreria::~Libreria()
{
    cout<<"Destruir Libreria"<<endl;
}

void Libreria::realizarVenta(Venta* nuevaVenta)
{
    ventas.push_back(nuevaVenta);
}

void Libreria::listarVentaPorFecha(Fecha fecha)
{
    cout<<"- - - Listar Ventas Por Fecha - - - "<<endl;
    for(Venta *v : ventas)
    {
        if (fecha == v->getFechaVenta())
        {
            v->listarArticulos();
            cout<<"= = = = = = = = = = "<<endl;
        }
        
    }
}

void Libreria::montoRecaudadoDelMes(Fecha fecha)
{
    cout<<"- - - Recaudacion de un Mes - - - "<<endl;
    float total = 0;
    for(Venta *v : ventas)
    {
        Fecha auxF = v->getFechaVenta();
        if (fecha.getMes() == auxF.getMes() && fecha.getAnio() == auxF.getAnio())
        {
            total += v->montoTotal();
        }
    }
    cout<<"Monto Toal Recaudado : "<<total<<endl;
}

#endif