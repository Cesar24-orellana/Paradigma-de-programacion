#include "Internacional.h"


Internacional::Internacional(int cod, Fecha fecha, double monto,string codAuto) : Vuelo(cod, fecha, monto), codAutorizacion(codAuto){}

Internacional::~Internacional()
{
}

double Internacional::calcularImpuestos()
{
    return IMPUESTO_PAIS;
}