#pragma once
#include "Fecha.h"
class Ventas{
private:
    int _nroFactura;
    Fecha _fecha; ///clase
    int _DNICliente;
    int _idVendedor;
    float _importeTotal;

public:
    bool Cargar();
    void Mostrar();

    void setNroFactura(int nro);
    ///fecha
    void setDNICliente(int dni);
    void setIdVendedor(int id);
    void setImporte(float imp);

    int getNroFactura();
    ///fecha
    int getDNICliente();
    int getIdVendedor();
    float getImporte();

};
int generarNroFactura();
