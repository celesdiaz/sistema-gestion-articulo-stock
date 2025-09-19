#pragma once
#include "Productos.h"
class ArchivoProductos{ //: public Archivos{;
private:
    char _nombre[30];
    int _tamanio;

public:
    //ArchivoProveedores();
    ArchivoProductos(const char* nombre= "productos.dat");
    bool grabarRegistroProducto(Productos reg);
    int getCantidadRegistros();
    int buscarProducto(int codigoProducto, bool comoEsta);
    Productos leerRegistro(int pos);
    bool listarRegistros();
    bool modificarRegistro(Productos reg, int pos);
    bool bajaRegistro(int codigoProducto);

};
