#ifndef INTERNACIONAL_H_
#define INTERNACIONAL_H_

#include "Vuelo.h"

class Internacional : public Vuelo
{
private:
    string codAutorizacion;
    static const double IMPUESTO_PAIS = 55000;
protected:
    double calcularImpuestos();
public:
    Internacional(int, Fecha, double, string);
    ~Internacional();
};


#endif