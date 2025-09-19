#pragma once
#include <iostream>
#include "Fecha.h"

class ComisionxVendedor{
private:
    int _idVendedor;
    float _comision;
    int _nroFactura;
    Fecha _fechaFactura;

public:
    void setNroFactura(int nroFactura);
    void setComision(float comision);
    void setIdVendedor(int idVendedor);

    int getNroFactura();
    float getComision();
    int getIdVendedor();
    ///agregar fecha
    void Cargar( int nroFactura, float comision, int idVendedor);
    void Mostrar();
};
