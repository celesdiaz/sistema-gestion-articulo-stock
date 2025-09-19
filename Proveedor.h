#pragma once
#include <iostream>
using namespace std;

class Proveedor{
private:
    int _cuit;
    char _nombre [30];
    char _direccion [30];
    int _telefono;
    char _mail [30];
    bool _estado; ///propiedad para la baja logica
public:
    ///Constructores
    Proveedor();
    Proveedor(int cuit, char* nombre, char* direccion, int telefono, char* mail);
    ///Getters
    int getCuit();
    char *getNombre();
    char *getDireccion();
    int getTelefono();
    char *getMail();
    bool getEstado();
    ///Setters
    void setCuit(int c);
    void setNombre(char *n);
    void setDireccion(char *d);
    void setTelefono(int c);
    void setMail(char *m);
    void setEstado(bool e);
    ///ABML
    bool Cargar(int cuit);
    void Mostrar();

};


