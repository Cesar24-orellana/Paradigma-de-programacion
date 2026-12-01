#ifndef NACIONAL_H_
#define NACIONAL_H_

#include "Vuelo.h"

class Nacional : public Vuelo
{
private:
    static const int TARIFA_CABOTAJE = 15000;
protected:
    double calcularImpuestos();
public:
    Nacional(int, Fecha, double, vector<Cliente*>);
    ~Nacional() override;
};



#endif