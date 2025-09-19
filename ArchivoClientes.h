#pragma once
#include "Clientes.h"
class ArchivoClientes{ //: public Archivos{;
private:
    char _nombre[30];
    int _tamanio;

public:
    //ArchivoClientes();
    ArchivoClientes(const char* nombre= "clientes.dat");
    bool grabarRegistroClientes(Clientes reg);
    int getCantidadRegistros();
    int buscarClientes(int dni);
    Clientes leerRegistro(int pos);
    bool listarRegistros();
    bool modificarRegistro(Clientes reg, int pos);
    bool bajaRegistro(int dni);

};



