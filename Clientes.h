#pragma once
class Clientes {
private:
    int _dni;
    char _apellido[30];
    char _nombre[30];
    int _telefono;
    char _mail[30];
    char _direccion[30];
public:

    Clientes();
    Clientes(int dni,char* apellido, char* nombre, char* mail, int telefono,char* direccion);
    ///Getters
    int getDNI();
    char *getNombre();
    char *getApellido();
    char *getDireccion();
    int getTelefono();
    char *getMail();
    ///Setters
    void setDNI(int d);
    void setNombre(char *n);
    void setApellido(char *a);
    void setDireccion(char *d);
    void setTelefono(int c);
    void setMail(char *m);
    ///ABML
    bool Cargar(int cuit);
    void Mostrar();
};
