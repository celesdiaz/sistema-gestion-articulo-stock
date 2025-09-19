#include <iostream>
#include "DetalleManager.h"
#include "ArchivoDetalleVentas.h"
#include "DetalleVentas.h"
#include "ArchivoProductos.h"
#include "Productos.h"
#include "ComisionxVendedor.h"
#include "ComisionArchivo.h"
#include <string>

using namespace std;

float altaRegistroDetalle(int nroFactura, int idVendedor){

    //cout<<"FACTURA QUE RECIBE "<<nroFactura<<endl;

    Productos reg;
    ArchivoProductos archProd;
    ArchivoDetalleVentas archiDV;
    DetalleVentas detalleVenta;
    ComisionxVendedor com;
    float ven_total=0;
  //  ComisionxVendedor comision;

    int codigoProducto, pos, cantidad;
    float precio, subtotal=0;


    char opc='a';
    while(opc!='n'){

        cout << "Ingrese codigo de Producto " << endl;
        cin >> codigoProducto;

        pos = archProd.buscarProducto(codigoProducto, true);
        //cout<< "pos: "<<pos<<endl; //me esta dando -1


        while(archProd.buscarProducto(codigoProducto, true) == -1){
            cout<<"EL PRODUCTO NO EXISTE REINGRESE: ";
            cin>>codigoProducto;
    }

        reg = archProd.leerRegistro(pos);

        cout << "Cantidad: ";
        cin >> cantidad;

        while (reg.getStockDisponible() < cantidad) {
            cout << "Stock insuficiente. Cantidad disponible: "<< reg.getStockDisponible() << endl;
            cout << "Reingrese Cantidad: ";
            //// validar opc respuesta para continuar
            cin>> cantidad;
        }

        precio = reg.getPrecioUnitario();
        subtotal = precio * cantidad;
        cout<<"Subtotal: "<<subtotal<<endl;
     ///llamar nro factura de VENTAS
        // Cargar datos

        int stock = reg.getStockDisponible() - cantidad;
        reg.setStockDisponible(stock);
        //modificamos stock
        archProd.modificarRegistro(reg, pos);



        ven_total+=subtotal;

        detalleVenta.cargar(nroFactura, codigoProducto, cantidad, precio, subtotal);


        archiDV.grabarRegistroDF(detalleVenta);


        cout<<"¿Desea cargar mas productos? (s/n)"<<endl;
        cin>>opc;

    }
    //calculo comisiones y cargo
    com.Cargar(nroFactura, porcentajeComision(ven_total), idVendedor);
   // cout << nroFactura << " " << ven_total << " " << idVendedor;
    ComisionArchivo arch;

      if(arch.grabarRegistro(com) == 1){
            cout << "Registro comisión VENTAS agregado." << endl;

      }



return ven_total;

}

///FUNCION PARA CALCULO COMISION
float porcentajeComision(float totalVenta){

    if(totalVenta < 10000){
        return 0.02 * totalVenta;
    }
    else if(totalVenta < 50000){
        return 0.05 * totalVenta;
    }
    else{
        return 0.10 * totalVenta;
    }
}



void buscarComisionVendedor(){
    ComisionArchivo archi;
    ComisionxVendedor reg;
    int pos, idVendedor, cantidad, cont=0;
    float acumComision=0;

    cout<<"Ingrese id del vendedor que desea buscar: ";
    cin>>idVendedor;

    cantidad = archi.getCantidadRegistros();

    for (int i = 0; i<cantidad; i++){

        reg=archi.leerRegistro(i);

       if(reg.getIdVendedor()== idVendedor)
          {
              acumComision+=reg.getComision();

          }
    }

    if (acumComision==0) {
        cout<<"El vendedor no registra ventas."<<endl;
    }

    else{

        cout << "Comision del vendedor "<<idVendedor<<": "<<acumComision<<endl;
    }
}



void rankingVendedores(){
    ComisionArchivo archi;
    ComisionxVendedor reg;
    int pos, idVendedor,cont=0;
    float acumComision=0;
    int cantidad = archi.getCantidadRegistros();
    float *vComision, auxCom;
    int *vIDVendedor, auxVen;

    vIDVendedor = new int[cantidad];
    vComision = new float[cantidad];

    if (vComision == nullptr || vIDVendedor == nullptr) {
        cout << "Error: No se pudo reservar memoria." << endl;
    }

    int cantVend = 0; // cantidad de vendedores distintos ya cargados

    for (int i = 0; i < cantidad; i++) {
        reg = archi.leerRegistro(i);
        idVendedor = reg.getIdVendedor();

        // Buscar si ya lo tengo en el vector, si no esta pos -1 sino guaradmos
        int pos = -1;
        for (int j = 0; j < cantVend; j++) {
            if (vIDVendedor[j] == idVendedor) {
                pos = j;
                break;
            }
        }

        if (pos == -1) {
            // No lo encontré, entonces agregamos nuevo
            vIDVendedor[cantVend] = idVendedor;
            vComision[cantVend] = reg.getComision();
            cantVend++;
        } else {
            // Si ya existe, acumular
            vComision[pos] += reg.getComision();
    }
}

for (int i = 0; i < cantVend - 1; i++) {
    for (int j = i + 1; j < cantVend; j++) {
        if (vComision[j] > vComision[i]) {
            // Intercambiar comisiones usando variable auxiliar
            float auxCom = vComision[i];
            vComision[i] = vComision[j];
            vComision[j] = auxCom;

            // Intercambiar ID de vendedores correspondiente
            int auxID = vIDVendedor[i];
            vIDVendedor[i] = vIDVendedor[j];
            vIDVendedor[j] = auxID;
        }
    }
}
cout << "=== RANKING DE VENDEDORES ===" << endl;
for (int i = 0; i < cantVend; i++) {
    cout << i + 1 << "ID Vendedor: " << vIDVendedor[i];
     cout     << " - Comision total: $" << vComision[i] << endl;
}

    delete[] vComision;
    delete[] vIDVendedor;
}






