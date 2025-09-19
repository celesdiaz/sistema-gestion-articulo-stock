#include <iostream>
#include "ArchivoVentas.h"
#include "Ventas.h"
#include <string>
#include "ArchivoDetalleVentas.h"
#include "DetalleVentas.h"
#include "ComisionxVendedor.h"


using namespace std;

void altaVenta(){
    Ventas reg;
    ComisionxVendedor com;
    ArchivoVentas archi;
    int nroFactura, pos;
    //ComisionxVendedor comision;

    //cout << "Ingrese nro factura: ";
    //cin >> nroFactura;

    //pos = archi.buscarVentas(nroFactura);
//cout<< "pos: "<<pos<<endl;
//    while(archi.buscarVentas(nroFactura)!= -1){
//        cout << "El nroFactura ya existe." << endl;
//
//        cout << "Ingrese nro factura. " << endl;
//        cin >> nroFactura;
//    }

     if(reg.Cargar()){

        if(archi.grabarRegistroVentas(reg) == 1){
            cout << "Registro agregado." << endl;

                    }
        else{
            cout << "No se pudo agregar el registro.";
        }
    }else{
        cout << "No se pudo cargar la venta." << endl;
    }

}

void listarVentas(){
    ArchivoVentas archi;

    if(archi.listarRegistros()==false){
        cout<<"No se pudo abrir el archivo.";
    }
    cout<<endl;
}

void buscarVentaPorNroFactura(){
    ArchivoVentas archi;
    Ventas reg;
    int pos, nroFactura;

    cout<<"Ingrese numero de factura que desea buscar: ";
    cin>>nroFactura;

    pos=archi.buscarVentas(nroFactura);

    if(pos>=0){
        reg=archi.leerRegistro(pos);
        reg.Mostrar();
    }
    else{
        cout<<"No existe esa venta."<<endl;
    }
}

void listarVentasDetalle(){
    ArchivoDetalleVentas arch;

    if(arch.listarRegistros()==false){
        cout<<"No se pudo abrir el archivo";
    }
    cout<<endl;
}




