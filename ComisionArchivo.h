#pragma once
#include "ComisionxVendedor.h"
class ComisionArchivo{ //: public Archivos{;
private:
    char _nombre[30];
    int _tamanio;

public:
    //ArchivoProveedores();
    ComisionArchivo(const char* nombre= "comision.dat");
    bool grabarRegistro(ComisionxVendedor reg);
    int getCantidadRegistros();
    int buscarRegistro(int idVendedor);
    ComisionxVendedor leerRegistro(int pos);
    bool listarRegistros();
    bool modificarRegistro(ComisionxVendedor reg, int pos);

};
