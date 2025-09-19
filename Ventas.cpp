#include <iostream>
#include "Ventas.h"
#include "DetalleVentas.h"
#include "DetalleManager.h"
#include "ArchivoVentas.h"
#include "ArchivoClientes.h"
#include "ArchivoVendedores.h"
using namespace std;

int Ventas::getIdVendedor(){
    return _idVendedor;
}
/*float Ventas::getImporte(){
    return _importeTotal;
}*/
int Ventas::getNroFactura(){
    return _nroFactura;
}

void Ventas::setNroFactura(int nro){
    _nroFactura = nro;
}
///fecha
void Ventas::setDNICliente(int dni){
    _DNICliente = dni;
}
void Ventas::setIdVendedor(int id){
    _idVendedor = id;
}
/*void Ventas::setImporte(float imp){
    _importeTotal = imp;
}
*/
///fecha
int Ventas::getDNICliente(){
    return _DNICliente;
}

void Ventas::Mostrar(){

    cout << "DNI Cliente: ";
    cout << _DNICliente << endl;
    cout<< "ID vendedor: ";
    cout << _idVendedor << endl;
    //importe total
    cout<<"Nro factura: ";
    cout << _nroFactura<< endl;
    cout << "Fecha: " ;
    _fecha.Mostrar();
    cout<<endl;
    cout<<"___________________________________________________________"<<endl;
}

bool Ventas::Cargar(){//int nroFactura
    DetalleVentas detalle;
    int nroFactura, pos, pos1;
    ArchivoClientes archiCliente;
    ArchivoVendedores archiVendedor;
    //CABECERA DE LA FACTURA

        cout << "Ingrese DNI de Cliente " << endl;
        cin >> _DNICliente;


        while(archiCliente.buscarClientes(_DNICliente) == -1){
            cout<<"EL CLIENTE NO EXISTE REINGRESE: ";
            cin>>_DNICliente;
    }


        cout << "Ingrese ID de Vendedor " << endl;
        cin >> _idVendedor;

        while(archiVendedor.buscarVendedores(_idVendedor, true) == -1){
            cout<<"EL VENDEDOR NO EXISTE REINGRESE: ";
            cin>>_idVendedor;
        }

    ///AGREGAR VALIDACION DE ID FACTURA UNICO
    //cout<<"Numero factura: ";
    nroFactura = generarNroFactura();

    setNroFactura(nroFactura);
    //setNroFactura(nroFactura);
    cout << "Fecha: ";
    _fecha.Cargar();
    //DETALLE DE LA FATURA

    _importeTotal = altaRegistroDetalle(nroFactura, _idVendedor);

    return true;
}

int generarNroFactura(){
    ArchivoVentas archi;
    int cantidad = 0;

    cantidad = archi.getCantidadRegistros() + 1;

    return cantidad;
}
