#include <iostream>
#include "ArchivoClientes.h"
#include <cstring>
using namespace std;

ArchivoClientes::ArchivoClientes(const char* nombre){
    strcpy(_nombre, nombre);
    _tamanio = sizeof(Clientes);
}
///ALTA
bool ArchivoClientes::grabarRegistroClientes(Clientes reg){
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

int ArchivoClientes::getCantidadRegistros(){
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
int ArchivoClientes::buscarClientes(int dni){
    Clientes reg;
    FILE *pArch;

    pArch = fopen(_nombre, "rb");

    if(pArch == nullptr){
        return -1;
    }

    int pos = 0;

    while(fread(&reg, _tamanio, 1, pArch)==1){
        if(reg.getDNI()==dni){
            return pos;
        }
        pos++;
    }

    fclose(pArch);
    return -1;
}

///Leemos puntual
Clientes ArchivoClientes::leerRegistro(int pos){
    FILE *pArch;
    Clientes reg;

    reg.setDNI(-1); //seteamos un valor para saber si lo leyo en caso de error

    pArch = fopen(_nombre, "rb");

    if(pArch == nullptr){
        return reg;
    }

    fseek(pArch, _tamanio * pos, SEEK_SET);

    fread(&reg, _tamanio, 1, pArch);

    fclose(pArch);

    return reg;
}
///LISTAR
bool ArchivoClientes::listarRegistros(){
    Clientes reg;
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
///MODIFICACION
//pasamos registro y posicion donde esta el registro
bool ArchivoClientes::modificarRegistro(Clientes reg, int pos){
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

//bool ArchivoClientes::bajaRegistro(int dni){
//    Clientes reg;
//    ArchivoClientes arch;
//
//    int pos = arch.buscarClientes(dni, true);
//
//    if(pos == -1){
//        return false;
//    }
//
//    reg = arch.leerRegistro(pos);
//
//    reg.setEstado(false);
//
//    return arch.modificarRegistro(reg, pos);
//}
