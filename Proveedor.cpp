#include <iostream>
#include "Proveedor.h"
#include <cstring>
using namespace std;

Proveedor::Proveedor(){
    _cuit = 0;
    strcpy(_nombre, "");
    strcpy(_direccion, "");
    _telefono = 0;
    strcpy(_mail, "");
}

Proveedor::Proveedor(int cuit, char* nombre, char* direccion, int telefono, char *mail){
    setCuit(cuit);
    setNombre(nombre);
    setDireccion(direccion);
    setTelefono(telefono);
    setMail(mail);
}

int Proveedor::getCuit(){
    return _cuit;
}
void Proveedor::setEstado(bool e){
    _estado = e;
}
char * Proveedor::getNombre(){
    return _nombre;
}

char* Proveedor::getDireccion(){
    return _direccion;
}
int Proveedor::getTelefono(){
    return _telefono;
}
char* Proveedor::getMail(){
    return _mail;
}

bool Proveedor::getEstado(){
    return _estado;
}

void Proveedor::setCuit(int c){
    _cuit=c;
}
void Proveedor::setNombre(char *n){
    strcpy(_nombre, n);
}

void Proveedor::setDireccion(char *d){
    strcpy(_direccion, d);
}
void Proveedor::setTelefono(int c){
    _telefono=c;
}
void Proveedor::setMail(char *m){
    strcpy(_mail, m);
}

///va a valer -1 cuando aun no se carga el registro
bool Proveedor::Cargar(int cuit){
///tengo que validar si es correcto el cuit

        cout << "Cuit" << endl;
        setCuit(cuit);
        cout << endl;
        cout<<"NOMBRE: ";
        cin.ignore();
        cin.getline(_nombre, 30);
        cout<<"DIRECCION: ";
        cin.getline(_direccion, 30);
        cout<<"TELEFONO: ";
        cin>>_telefono;
        cout<<"E-MAIL: ";
        cin.ignore();
        cin.getline(_mail, 30);

        _estado = true;

        return true;

}

void Proveedor::Mostrar(){
    if(_estado){
        cout << "CUIT: ";
        cout << _cuit << endl;
        cout<<"NOMBRE: ";
        cout << _nombre<< endl;
        cout<<"DIRECCION: ";
        cout << _direccion<< endl;
        cout<<"TELEFONO: ";
        cout << _telefono<< endl;
        cout<<"E-MAIL: ";
        cout << _mail<< endl;
    }
}

