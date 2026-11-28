#ifndef PUBLICACION_H_
#define PUBLICACION_H_

#include<iostream>

using namespace std;

class Publicacion
{
private:
    static float INCREMENTO;
protected:
    int codigo;
    string titulo;
    float precioBase;
    int anio_edicion;
public:
    Publicacion(int,string, float, int);
    virtual ~Publicacion();
    void agregarIVA(float);
    virtual void mostrarInformacion();
    virtual float precioFinal() = 0;
};

Publicacion::Publicacion(int codigo,string titulo, float precio, int anio) : codigo(codigo),titulo(titulo), precioBase(precio), anio_edicion(anio) 
{
    cout<<"Publicacion Creada"<<endl;
}

Publicacion::~Publicacion()
{
        cout<<"Publicacion Eliminada"<<endl;
}

void Publicacion::mostrarInformacion(){
    cout<<"Codigo : "<<codigo<<endl;
    cout<<"Titulo : "<<titulo<<endl;
    cout<<"Año : "<<anio_edicion<<endl;
    cout<<"Precio Base : "<<precioBase<<endl;
}

float Publicacion::precioFinal(){
    return 0.0;
}

#endif
