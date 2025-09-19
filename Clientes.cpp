#include <iostream>
#include "Clientes.h"
#include <cstring>
using namespace std;

Clientes::Clientes(){
    _dni = 0;
    strcpy(_apellido, "");
    strcpy(_nombre, "");
    strcpy(_direccion, "");
    _telefono = 0;
    strcpy(_mail, "");
}

Clientes::Clientes(int dni,char* apellido, char* nombre, char* mail, int telefono,char* direccion){
    setDNI(dni);
    setApellido(apellido);
    setNombre(nombre);
    setDireccion(direccion);
    setTelefono(telefono);
    setMail(mail);
}

int Clientes::getDNI(){
    return _dni;
}

char * Clientes::getNombre(){
    return _nombre;
}
char * Clientes::getApellido(){
    return _apellido;
}

char* Clientes::getDireccion(){
    return _direccion;
}
int Clientes::getTelefono(){
    return _telefono;
}
char* Clientes::getMail(){
    return _mail;
}


void Clientes::setDNI(int d){
    _dni=d;
}
void Clientes::setNombre(char *n){
    strcpy(_nombre, n);
}
void Clientes::setApellido(char *a){
    strcpy(_apellido, a);
}

void Clientes::setDireccion(char *d){
    strcpy(_direccion, d);
}
void Clientes::setTelefono(int c){
    _telefono=c;
}
void Clientes::setMail(char *m){
    strcpy(_mail, m);
}

///va a valer -1 cuando aun no se carga el registro
bool Clientes::Cargar(int dni){
///tengo que validar si es correcto el cuit

     // cout << "DNI" << endl;
        setDNI(dni);
        cout << endl;
        cout<<"APELLIDO: ";
        cin.ignore();
        cin.getline(_apellido, 30);
        cout<<"NOMBRE: ";
        cin.getline(_nombre, 30);
        cout<<"DIRECCION: ";
        cin.getline(_direccion, 30);
        cout<<"TELEFONO: ";
        cin>>_telefono;
        cout<<"E-MAIL: ";
        cin.ignore();
        cin.getline(_mail, 30);

        return true;

}

void Clientes::Mostrar(){
        cout << "DNI: ";
        cout << _dni << endl;
        cout<< "APELLIDO: ";
        cout << _apellido << endl;
        cout<<"NOMBRE: ";
        cout << _nombre<< endl;
        cout<<"DIRECCION: ";
        cout << _direccion<< endl;
        cout<<"TELEFONO: ";
        cout << _telefono<< endl;
        cout<<"E-MAIL: ";
        cout << _mail<< endl;
}

