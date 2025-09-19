#include "ComisionxVendedor.h"
using namespace std;


void ComisionxVendedor::setNroFactura(int nroFactura){
    _nroFactura = nroFactura;
}
void ComisionxVendedor::setComision(float comision){
    _comision = comision;
}
void ComisionxVendedor::setIdVendedor(int idVendedor){
    _idVendedor = idVendedor;
}


int ComisionxVendedor::getNroFactura(){
    return _nroFactura;
}
float ComisionxVendedor::getComision(){
    return _comision;
}
int ComisionxVendedor::getIdVendedor(){
    return _idVendedor;
}

void ComisionxVendedor::Cargar(int nroFactura, float comision, int idVendedor){
//    cout << "Fecha de operacion" << endl;
//    _fechaFactura = fecha;
    cout << "Nro factura: " << endl;
    setNroFactura(nroFactura);
    cout << "Comision: " << endl;
    setComision(comision);
    cout << "Id Vendedor: " << endl;
    setIdVendedor(idVendedor);
}
void ComisionxVendedor::Mostrar(){
  //  cout << "Fecha de operacion";
   //_fechaFactura.Mostrar();
   cout << endl;
    cout << "Nro factura: " ;
    cout << _nroFactura<< endl;
    cout << "Comision: ";
    cout << _comision<< endl;
    cout << "Id Vendedor: ";
    cout << _idVendedor<< endl;
}







