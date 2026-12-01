#include "Internacional.h"


Internacional::Internacional(int cod, Fecha fecha, double monto, vector<Cliente*> clientes, string codAuto) : Vuelo(cod, fecha, monto, clientes), codAutorizacion(codAuto){}

Internacional::~Internacional()
{
}

double Internacional::calcularImpuestos()
{
    return IMPUESTO_PAIS;
}