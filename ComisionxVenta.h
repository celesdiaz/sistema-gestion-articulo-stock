#pragma once
#include "Fecha.h"

class ComisionxVendedor{
private:
    int _IdVendedor;
    float _comision;
    int _nroFactura;
    Fecha _fechaFactura;

public:
    ComisionxVendedor();
    ComisionxVendedor(int id, float comision, int nro);
    ///Getters
    int getIdVendedor();
    float getComision();
    int getNroFactura();
    Fecha getFecha();
    ///Setters
    void setIdVendedor(int id);
    void setComision(float comision);
    void setNroFactura(int nro);
    void setFecha();
    void Cargar(int idVendedor, float comision, int nroFactura){

};
