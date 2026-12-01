#ifndef NACIONAL_H_
#define NACIONAL_H_

#include "Vuelo.h"

class Nacional : public Vuelo
{
private:
    static const double TARIFA_CABOTAJE = 15000;
protected:
    double calcularImpuestos();
public:
    Nacional(int, Fecha, double);
    ~Nacional() override;
};



#endif