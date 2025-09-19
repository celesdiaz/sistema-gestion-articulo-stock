#include <iostream>
#include "ArchivoProveedores.h"
#include <cstring>

//ArchivoProveedores::ArchivoProveedores()
//: Archivos("proveedores.dat", sizeof(Proveedor)){
//}
//
//ArchivoProveedores::ArchivoProveedores(const char *nombre, int tamanio)
//: Archivos(nombre, tamanio){ //llama al constructor de la mascota y le envia los datos
//}
ArchivoProveedores::ArchivoProveedores(const char* nombre){
    strcpy(_nombre, nombre);
    _tamanio = sizeof(Proveedor);
}
///ALTA
bool ArchivoProveedores::grabarRegistroProveedor(Proveedor reg){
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

int ArchivoProveedores::getCantidadRegistros(){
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
int ArchivoProveedores::buscarProveedor(int cuit, bool comoEsta){
    Proveedor reg;
    FILE *pArch;

    pArch = fopen(_nombre, "rb");

    if(pArch == nullptr){
        cout << "Error de archivo" << endl;
        return -2;
    }

    int pos = 0;

    if(comoEsta==true){
        while(fread(&reg, _tamanio, 1, pArch)==1){
            if(reg.getCuit()==cuit && reg.getEstado()){
                return pos;
            }
            pos++;
        }
    }
    else{
        while(fread(&reg, _tamanio, 1, pArch)==1){
            if(reg.getCuit()==cuit){
                    cout<<reg.getCuit()<<"cuit............";
                return pos;
            }
            pos++;
        }
    }

    fclose(pArch);
    return -1;
}

///Leemos puntual
Proveedor ArchivoProveedores::leerRegistro(int pos){
    FILE *pArch;
    Proveedor reg;

    reg.setCuit(-1); //seteamos un valor para saber si lo leyo en caso de error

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
bool ArchivoProveedores::listarRegistros(){
    Proveedor reg;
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
bool ArchivoProveedores::modificarRegistro(Proveedor reg, int pos){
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

bool ArchivoProveedores::bajaRegistro(int cuit){
    Proveedor reg;
    ArchivoProveedores arch;

    int pos = arch.buscarProveedor(cuit, true);

    if(pos == -1){
        return false;
    }

    reg = arch.leerRegistro(pos);

    reg.setEstado(false);

    return arch.modificarRegistro(reg, pos);
}
