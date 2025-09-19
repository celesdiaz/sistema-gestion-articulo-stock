#include <iostream>
#include "ArchivoDetalleVentas.h"
#include <cstring>
using namespace std;

ArchivoDetalleVentas::ArchivoDetalleVentas(const char* nombre){
       strcpy(_nombre, nombre);
       _tamanio = sizeof(DetalleVentas);
}

bool ArchivoDetalleVentas::grabarRegistroDF(DetalleVentas reg){
    FILE *arch;
    arch = fopen(_nombre, "ab");
    bool result;

    if(arch == nullptr){
        return false;
    }

    result = fwrite(&reg, _tamanio, 1, arch);

    fclose(arch);

    return result;
}
DetalleVentas ArchivoDetalleVentas::leerRegistro(int pos){
    FILE *pArch;
    DetalleVentas reg;

    //reg.setCodigoProducto(-1); //seteamos un valor para saber si lo leyo en caso de error

    pArch = fopen(_nombre, "rb");

    if(pArch == nullptr){
        return reg;
    }

    fseek(pArch, _tamanio * pos, SEEK_SET);

    fread(&reg, _tamanio, 1, pArch);

    fclose(pArch);

    return reg;
}
int ArchivoDetalleVentas::getCantidadRegistros(){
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
int ArchivoDetalleVentas::buscarDetalle(int nroFactura){
    DetalleVentas reg;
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
bool ArchivoDetalleVentas::listarRegistros(){
    DetalleVentas reg;
    FILE *pArch;

    pArch = fopen(_nombre, "rb");

    if(pArch == nullptr){
        cout << "Error de archivo"<< endl;
        return false;
    }

    while(fread(&reg, _tamanio, 1, pArch) == 1){
        reg.mostrar();
        cout << endl;
    }
    fclose(pArch);

    return true;
}
///MODIFICACION
//pasamos registro y posicion donde esta el registro
bool ArchivoDetalleVentas::modificarDetalle(DetalleVentas reg, int pos){
    FILE *pArch;
    pArch = fopen(_nombre, "rb+");

    if(pArch == nullptr){
        cout << "No se pudo abrir el archivo"<< endl;
        return false;
    }

    fseek(pArch, pos*_tamanio, 0); //se ubica puntero al principio del registro a modificar

    bool escribio = fwrite(&reg, _tamanio, 1, pArch);

    fclose(pArch);

    return escribio;
}
