#pragma once
#include "Proveedor.h"
#include "Archivos.h"
class ArchivoProveedores{ //: public Archivos{;
private:
    char _nombre[30];
    int _tamanio;

public:
    //ArchivoProveedores();
    ArchivoProveedores(const char* nombre= "proveedores.dat");
    bool grabarRegistroProveedor(Proveedor reg);
    int getCantidadRegistros();
    int buscarProveedor(int cuit, bool comoEsta);
    Proveedor leerRegistro(int pos);
    bool listarRegistros();
    bool modificarRegistro(Proveedor reg, int pos);
    bool bajaRegistro(int cuit);

};



