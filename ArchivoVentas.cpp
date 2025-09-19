#include <iostream>
#include "ArchivoVentas.h"
#include <cstring>
using namespace std;

ArchivoVentas::ArchivoVentas(const char* nombre){

    strcpy(_nombre, nombre);
    _tamanio = sizeof(Ventas);
}

bool ArchivoVentas::grabarRegistroVentas(Ventas reg){
    FILE *pArch;
    bool result;

    pArch = fopen(_nombre, "ab");

    if(pArch == nullptr){
        return false;
    }

    result = fwrite(&reg, _tamanio, 1, pArch);

    fclose(pArch);

    return result;
}

int ArchivoVentas::getCantidadRegistros(){
    FILE *pArch;
    int total, cantidad;

    pArch = fopen(_nombre, "rb");

    if(pArch == nullptr){
        return 0;
    }
    //cursor al final
    fseek(pArch, 0, SEEK_END);

    total = ftell(pArch);

    cantidad = total / _tamanio;

    fclose(pArch);

    return cantidad;
}

int ArchivoVentas::buscarVentas(int nroFactura){

    Ventas reg;
    FILE *pArch;

    pArch = fopen(_nombre, "rb");

    if(pArch == nullptr){
        return -1;
    }

    int pos = 0;

    while(fread(&reg, _tamanio, 1, pArch)==1){
            if(reg.getNroFactura()==nroFactura){
                return pos;
            }
            pos++;
        }


    fclose(pArch);
    return -1;
}
Ventas ArchivoVentas::leerRegistro(int pos){

    FILE *pArch;
    Ventas reg;

    reg.setNroFactura(-1); //seteamos un valor para saber si lo leyo en caso de error

    pArch = fopen(_nombre, "rb");

    if(pArch == nullptr){
        return reg;
    }

    fseek(pArch, _tamanio * pos, SEEK_SET);

    fread(&reg, _tamanio, 1, pArch);

    fclose(pArch);

    return reg;

}
bool ArchivoVentas::listarRegistros(){
    Ventas reg;
    FILE *pArch;

    pArch = fopen(_nombre, "rb");

    if(pArch == nullptr){
        cout << "Error de archivo"<< endl;
        return false;
    }

    while(fread(&reg, _tamanio, 1, pArch) == 1){
        reg.Mostrar();
        cout << endl;
    }
    fclose(pArch);

    return true;
}
