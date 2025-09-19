#include <iostream>
#include "ArchivoVendedores.h"
#include <cstring>

ArchivoVendedores::ArchivoVendedores(const char* nombre){
    strcpy(_nombre, nombre);
    _tamanio = sizeof(Vendedores);
}

bool ArchivoVendedores::grabarRegistroVendedores(Vendedores reg){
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
int ArchivoVendedores::getCantidadRegistros(){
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
int ArchivoVendedores::buscarVendedores(int id, bool comoEsta){
    Vendedores reg;
    FILE *pArch;

    pArch = fopen(_nombre, "rb");

    if(pArch == nullptr){
        return -1;
    }

    int pos = 0;

    if(comoEsta==true){
        while(fread(&reg, _tamanio, 1, pArch)==1){
            if(reg.getid()==id && reg.getEstado()){
                return pos;
            }
            pos++;
        }
    }
    else{
        while(fread(&reg, _tamanio, 1, pArch)==1){
            if(reg.getid()==id){
                return pos;
            }
            pos++;
        }
    }

    fclose(pArch);
    return -1;
}
Vendedores ArchivoVendedores::leerRegistro(int pos){
    FILE *pArch;
    Vendedores reg;

    reg.setid(-1); //seteamos un valor para saber si lo leyo en caso de error

    pArch = fopen(_nombre, "rb");

    if(pArch == nullptr){
        return reg;
    }

    fseek(pArch, _tamanio * pos, SEEK_SET);

    fread(&reg, _tamanio, 1, pArch);

    fclose(pArch);

    return reg;

}
bool ArchivoVendedores::listarRegistros(){
    Vendedores reg;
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
bool ArchivoVendedores::modificarRegistro(Vendedores reg, int pos){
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
bool ArchivoVendedores::bajaRegistro(int id){
    Vendedores reg;
    ArchivoVendedores arch;

    int pos = arch.buscarVendedores(id, true);

    if(pos == -1){
        return false;
    }

    reg = arch.leerRegistro(pos);

    reg.setEstado(false);

    return arch.modificarRegistro(reg, pos);
}
