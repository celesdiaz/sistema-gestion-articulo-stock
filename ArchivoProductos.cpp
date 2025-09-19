#include <iostream>
#include "ArchivoProductos.h"
#include <cstring>
using namespace std;

ArchivoProductos::ArchivoProductos(const char* nombre){
    strcpy(_nombre, nombre);
    _tamanio = sizeof(Productos);
}
bool ArchivoProductos::grabarRegistroProducto(Productos reg){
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
int ArchivoProductos::getCantidadRegistros(){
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
int ArchivoProductos::buscarProducto(int codigoProducto, bool comoEsta){
    Productos reg;
    FILE *pArch;

    pArch = fopen(_nombre, "rb");

    if(pArch == nullptr){
        return -1;
    }

    int pos = 0;

    if(comoEsta==true){
        while(fread(&reg, _tamanio, 1, pArch)==1){
            if(reg.getCodigoProducto()==codigoProducto && reg.getEstado()){
                return pos;
            }
            pos++;
        }
    }
    else{
        while(fread(&reg, _tamanio, 1, pArch)==1){
            if(reg.getCodigoProducto()==codigoProducto){
                return pos;
            }
            pos++;
        }
    }

    fclose(pArch);
    return -1;
}
Productos ArchivoProductos::leerRegistro(int pos){
    FILE *pArch;
    Productos reg;

    reg.setCodigoProducto(-1); //seteamos un valor para saber si lo leyo en caso de error

    pArch = fopen(_nombre, "rb");

    if(pArch == nullptr){
        return reg;
    }

    fseek(pArch, _tamanio * pos, SEEK_SET);

    fread(&reg, _tamanio, 1, pArch);

    fclose(pArch);

    return reg;

}
bool ArchivoProductos::listarRegistros(){
    Productos reg;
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
bool ArchivoProductos::modificarRegistro(Productos reg, int pos){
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
bool ArchivoProductos::bajaRegistro(int codigoProducto){
    Productos reg;
    ArchivoProductos arch;

    int pos = arch.buscarProducto(codigoProducto, true);

    if(pos == -1){
        return false;
    }

    reg = arch.leerRegistro(pos);

    reg.setEstado(false);

    return arch.modificarRegistro(reg, pos);
}
