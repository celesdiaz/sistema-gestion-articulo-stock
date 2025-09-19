#include <iostream>
#include <cstring>
#include "Productos.h"
#include "ArchivoProductos.h"
using namespace std;

Productos::Productos(){
    _codigoProducto = 0;
    strcpy(_descripcion, "");
    _precioUnitario = 0;
    _stockDisponible = 0;
}

Productos::Productos(int codigoProducto, char* descripcion, float precioUnitario, int stockDisponible){
    setCodigoProducto(codigoProducto);
    setDescripcion(descripcion);
    setPrecioUnitario(precioUnitario);
    setStockDisponible(stockDisponible);
}

int Productos::getCodigoProducto(){
    return _codigoProducto;
}

char* Productos::getDescripcion(){
    return _descripcion;
}

float Productos::getPrecioUnitario(){
    return _precioUnitario;
}

int Productos::getStockDisponible(){
    return _stockDisponible;
}

void Productos::setCodigoProducto(int codigoProducto){
    _codigoProducto = codigoProducto;
}

void Productos::setDescripcion(char* descripcion){
    strcpy(_descripcion, descripcion);
}

void Productos::setPrecioUnitario(float precioUnitario){
    _precioUnitario = precioUnitario;
}

void Productos::setStockDisponible(int stockDisponible){
    _stockDisponible = stockDisponible;
}
void Productos::setEstado(bool e){
    _estado = e;
}
bool Productos::getEstado(){
    return _estado;
}
bool Productos::Cargar(){

    int codigoProducto = generarNumeroProducto();

    setCodigoProducto(codigoProducto);

    cout << "Descripcion: ";
    cin.ignore();
    cin.getline(_descripcion, 30);
    cout << "Precio Unitario: ";
    cin >> _precioUnitario;
    cout << "Stock Disponible: ";
    cin >> _stockDisponible;

    _estado = true;
}

void Productos::Mostrar(){
    if(_estado){
        cout << "Codigo Producto: " << _codigoProducto << endl;
        cout << "Descripcion: " << _descripcion << endl;
        cout << "Precio Unitario: " << _precioUnitario << endl;
        cout << "Stock Disponible: " << _stockDisponible << endl;
    }
}
int generarNumeroProducto(){
    ArchivoProductos archProducto;
    int cantidad;

    cantidad = archProducto.getCantidadRegistros() + 1;
    return cantidad;
}

