#pragma once
#include "Ventas.h"
class ArchivoVentas{ //: public Archivos{;
private:
    char _nombre[30];
    int _tamanio;

public:
    //ArchivoProveedores();
    ArchivoVentas(const char* nombre= "ventas.dat");
    bool grabarRegistroVentas(Ventas reg);
    int getCantidadRegistros();
    int buscarVentas(int nroFactura);
    Ventas leerRegistro(int pos);
    bool listarRegistros();

};
