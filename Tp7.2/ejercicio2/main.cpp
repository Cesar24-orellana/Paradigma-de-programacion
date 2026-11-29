#include <stdio.h>

#include "Libro.h"
#include "Revista.h"
#include "Venta.h"
#include "Fecha.h"
#include "Libreria.h"
using namespace std;

int main(){
    cout<<"= = = = INICIO DE PRUENAS LIBRERIA = = = ="<<endl;
    Libreria libreria1;
    Publicacion *libro1 = new Libro(01,"Furia del Dragon", 2022,51000,"Los Rulos editorial","El Mocho",true);
    Publicacion *revista1 = new Revista(20,"Los Lunaticos",2021,12000,03,1,"Neurociencia");
    
    cout<<"- - - - -"<<endl;
    cout<<"Pirmera Venta"<<endl;
    Venta *ventas1 = new Venta(123,Fecha(28,11,2025));

    ventas1->agregarPublicacion(libro1);
    ventas1->agregarPublicacion(revista1);

    cout<<"- - - - -"<<endl;
    cout<<"Monto Total de la Primera Venta : $"<<ventas1->montoTotal()<<endl;
    cout<<"- - - - -"<<endl;
    ventas1->listarArticulos();

    cout<<""<<endl;
    cout<<"- - - Agregando Venta a la Libreria - - -"<<endl;
    libreria1.realizarVenta(ventas1);

    cout<<"- - - - -"<<endl;
    libreria1.listarVentaPorFecha(Fecha(01,11,2025));

    cout<<""<<endl;
    libreria1.montoRecaudadoDelMes(Fecha(01,11,2025));

    ventas1->~Venta();
    revista1->~Publicacion();
    libro1->~Publicacion();
    cout<<"= = = = FIN DEL PROGRAMA DE PRUEBA = = = ="<<endl;
    getchar();
}
