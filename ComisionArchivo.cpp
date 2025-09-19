#include <iostream>
#include "ComisionArchivo.h"
#include <cstring>
using namespace std;

ComisionArchivo::ComisionArchivo(const char* nombre){
    strcpy(_nombre, nombre);
    _tamanio = sizeof(ComisionxVendedor);
    }
bool ComisionArchivo::grabarRegistro(ComisionxVendedor reg){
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
int ComisionArchivo::getCantidadRegistros(){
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
int ComisionArchivo::buscarRegistro(int idVendedor){
    ComisionxVendedor reg;
    FILE *pArch;

    pArch = fopen(_nombre, "rb");

    if(pArch == nullptr){
        return -1;
    }

    int pos = 0;

    while(fread(&reg, _tamanio, 1, pArch)==1){
            if(reg.getIdVendedor()==idVendedor){
                return pos;
            }
            pos++;
        }


    fclose(pArch);
    return -1;

}
ComisionxVendedor ComisionArchivo::leerRegistro(int pos){
    FILE *pArch;
    ComisionxVendedor reg;

    reg.setIdVendedor(-1); //seteamos un valor para saber si lo leyo en caso de error

    pArch = fopen(_nombre, "rb");

    if(pArch == nullptr){
        return reg;
    }

    fseek(pArch, _tamanio * pos, SEEK_SET);

    fread(&reg, _tamanio, 1, pArch);

    fclose(pArch);

    return reg;
}
bool ComisionArchivo::listarRegistros(){
    ComisionxVendedor reg;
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
bool ComisionArchivo::modificarRegistro(ComisionxVendedor reg, int pos){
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
