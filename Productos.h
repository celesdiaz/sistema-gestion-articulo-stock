#pragma once
#include <cstring> //para incluir string
using namespace std;
class Productos{
private:
    int _codigoProducto;
    char _descripcion[30];
    float _precioUnitario;
    int _stockDisponible; //o bool
    bool _estado;

public:
    ///Constructores
    Productos();
    Productos(int codigoProducto, char* descripcion, float precioUnitario, int stockDisponible);
    ///Getters
    int getCodigoProducto();
    char* getDescripcion();
    float getPrecioUnitario();
    int getStockDisponible();
    ///Setters
    void setCodigoProducto(int codigoProducto);
    void setDescripcion(char* descripcion);
    void setPrecioUnitario(float precioUnitario);
    void setStockDisponible(int stockDisponible);
    void setEstado(bool e);
    bool getEstado();
    bool Cargar();
    void Mostrar();
};
int generarNumeroProducto();
