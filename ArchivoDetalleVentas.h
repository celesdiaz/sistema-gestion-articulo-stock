#pragma once
#include "DetalleVentas.h"
class ArchivoDetalleVentas{
private:
    char _nombre[30];
    int _tamanio;
public:
    ArchivoDetalleVentas(const char* nombre = "detalleVentas.dat");
    bool grabarRegistroDF(DetalleVentas reg);
    DetalleVentas leerRegistro(int pos);
    int getCantidadRegistros();
    int buscarDetalle(int nroFactura);
    bool listarRegistros();
    bool modificarDetalle(DetalleVentas reg, int pos);

};
