#pragma once
#include "Vendedores.h"

class ArchivoVendedores{ //: public Archivos{;
private:
    char _nombre[30];
    int _tamanio;

public:
    //ArchivoProveedores();
    ArchivoVendedores(const char* nombre= "vendedores.dat");
    bool grabarRegistroVendedores(Vendedores reg);
    int getCantidadRegistros();
    int buscarVendedores(int id, bool comoEsta);
    Vendedores leerRegistro(int pos);
    bool listarRegistros();
    bool modificarRegistro(Vendedores reg, int pos);
    bool bajaRegistro(int codigoProducto);
};
