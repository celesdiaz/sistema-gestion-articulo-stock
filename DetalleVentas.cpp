#include <iostream>
#include "DetalleVentas.h"
#include "Productos.h"
#include "ArchivoProductos.h"
#include "ArchivoVentas.h"
#include "ArchivoDetalleVentas.h"
using namespace std;

void DetalleVentas::setNroFactura(int nf){
    _nroFactura = nf;
}
void DetalleVentas::setCodigoProducto(int cp){
    _codigoProducto = cp;
}
void DetalleVentas::setCantidad(int c){
    _cantidad = c;
}
void DetalleVentas::setPrecioUnitario(float pu){
    _preciUnitario = pu;
}
void DetalleVentas::setSubtotal(float s){
    _subtotal = s;
}

// Getters
int DetalleVentas::getNroFactura(){
    return _nroFactura;
}
int DetalleVentas::getCodigoProducto(){
    return _codigoProducto;
}
int DetalleVentas::getCantidad(){
    return _cantidad;
}
float DetalleVentas::getPrecioUnitario(){
    return _preciUnitario;
}
float DetalleVentas::getSubtotal(){
    return _subtotal;
}

// Métodos
bool DetalleVentas::cargar(int nroFactura, int codigoProducto, int cantidad, float precio, float subtotal){

      //  cout << "Numero factura" << endl;
        setNroFactura(nroFactura);

        cout << endl;
       // cout<<"Codigo Producto: " << endl;
        setCodigoProducto(codigoProducto);

        cout << endl;
     //   cout<<"Cantidad Producto: " <<endl;
        setCantidad(cantidad);

        cout << endl;
    //    cout<<"Precio unitario: " <<endl;
        setPrecioUnitario(precio);

        cout << endl;
      //  cout<<"Subtotal: " <<endl;
        setSubtotal(subtotal);

        return true;

}
void DetalleVentas::mostrar(){
    cout << "Numero de factura: ";
    cout << _nroFactura << endl;
    cout << "Codigo de producto: ";
    cout << _codigoProducto << endl;
    cout << "Cantidad: ";
    cout << _cantidad << endl;
    cout << "Precio unitario: ";
    cout << _preciUnitario << endl;
    cout << "Subtotal: $";
    cout << _subtotal << endl;
cout<<endl;
    cout<<"___________________________________________________________"<<endl;
}
