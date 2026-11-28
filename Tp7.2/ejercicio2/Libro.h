#ifndef LIBRO_H_
#define LIBRO_H_

#include <iostream>
using namespace std;

#include "publicacion.h"

class Libro : public Publicacion
{
private:
    string NombreEditorial;
    string NombreAutor;
    bool bestSeller;
public:
    Libro(int codigo, string titulo, int anio,float precio, string editorial, string autor, bool BS);
    ~Libro() override;
    void mostrarInformacion() override;
    int ObtenerISBN();
    bool esBestSeller();
    float precioFinal() override;
};

Libro :: Libro(int codigo, string titulo, int anio,float precio, string editorial, string autor, bool BS) : Publicacion(codigo,titulo, precio, anio), NombreEditorial(editorial), NombreAutor(autor), bestSeller(BS) {} 

void Libro :: mostrarInformacion(){
    cout<<"Datos Del Libro"<<endl;
    Publicacion::mostrarInformacion();
    cout<<"Nombre de la Editorial : "<<NombreEditorial<<endl;
    cout<<"Nombre del Autor : "<<NombreAutor<<endl;
    bestSeller ? cout<<"Es Best Seller"<<endl : cout<<"No es Best Seller"<<endl;
}

int Libro :: ObtenerISBN(){
    return Publicacion::codigo;
}

bool Libro :: esBestSeller(){
    return bestSeller;
}

float Libro :: precioFinal(){
    float Total;
    bestSeller ? Total = Publicacion::precioBase*1.1 : Total = Publicacion::precioBase;
    Total *= 1.21;     // Total <-- Total + Total*0.21
    return Total;
}

Libro::~Libro()
{
    cout<<"Libro Destruido"<<endl;
}

#endif