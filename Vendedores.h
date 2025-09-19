#pragma once
#include <iostream>
using namespace std;
/*ID vendedor
Apellido
Nombre
Codigo Postal
Direccion
Comision x vendedor
*/
class Vendedores{
private:
    int _id;
    char _apellido [30];
    char _nombre [30];
    int _codigoPostal;
    char _direccion [30];
    float _comisionXventas;
    bool _estado; ///propiedad para la baja logica
public:
    ///Constructores
    Vendedores();
    Vendedores(int id, char* apellido, char* nombre, int codigoPostal, char* direccion, float comisionXventas);
    ///Getters
    int getid();
    char *getApellido();
    char *getNombre();
    int getCodigoPostal();
    char *getDireccion();
    float getComisionXventas();
    bool getEstado();
    ///Setters
    void setid(int c);
    void setApellido(char *a);
    void setNombre(char *n);
    void setCodigoPostal(int cp);
    void setDireccion(char *d);
    void setComisionXventas(int c);
    void setEstado(bool e);
    ///ABML
    bool Cargar(int id);
    void Mostrar();

};


