#include "Vendedores.h"
#include <iostream>
#include <cstring>
using namespace std;

Vendedores::Vendedores(){
    _id = 0;
    strcpy(_apellido, "");
    strcpy(_nombre, "");
    _codigoPostal = 0;
    strcpy(_direccion, "");
    _comisionXventas = 0;
}
Vendedores::Vendedores(int id, char* apellido, char* nombre, int codigoPostal, char* direccion, float comisionXventas){
    setid(id);
    setApellido(apellido);
    setNombre(nombre);
    setCodigoPostal(codigoPostal);
    setDireccion(direccion);
    setComisionXventas(comisionXventas);
}
///Getters
int Vendedores::getid(){
    return _id;
}
char *Vendedores::getApellido(){
    return _apellido;
}
char *Vendedores::getNombre(){
    return _nombre;
}
int Vendedores::getCodigoPostal(){
    return _codigoPostal;
}
char *Vendedores::getDireccion(){
    return _direccion;
}
float Vendedores::getComisionXventas(){
    return _comisionXventas;
}
bool Vendedores::getEstado(){
    return _estado;
}
///Setters
void Vendedores::setid(int c){
    _id = c;
}
void Vendedores::setApellido(char *a){
    strcpy(_apellido, a);
}
void Vendedores::setNombre(char *n){
    strcpy(_nombre, n);
}
void Vendedores::setCodigoPostal(int cp){
    _codigoPostal = cp;
}
void Vendedores::setDireccion(char *d){
    strcpy(_direccion, d);
}
void Vendedores::setComisionXventas(int c){
    _comisionXventas = c;
}
void Vendedores::setEstado(bool e){
    _estado = e;
}
///ABML
bool Vendedores::Cargar(int id){
        cout << "id" << endl;
        setid(id);
        cout << endl;
        cout<<"APELLIDO: ";
        cin.ignore();
        cin.getline(_apellido, 30);
        cout<<"NOMBRE: ";
        cin.getline(_nombre, 30);
        cout << "CODIGO POSTAL";
        cin >> _codigoPostal;
        cout<<"DIRECCION: ";
        cin.ignore();
        cin.getline(_direccion, 30);
       // cout << "COMISION X VENTAS";
        //cin >> _comisionXventas;

        _estado = true;

        return true;
}
void Vendedores::Mostrar(){
    if(_estado){
        cout << "id: ";
        cout << _id << endl;
        cout<<"APELLIDO: ";
        cout << _apellido<< endl;
        cout<<"NOMBRE: ";
        cout << _nombre<< endl;
        cout << "CODIGO POSTAL: ";
        cout << _codigoPostal<< endl;
        cout<<"DIRECCION: ";
        cout << _direccion<< endl;
       // cout << "COMISION X VENTAS: ";
       // cout << com.get(<< endl;
    }
}
