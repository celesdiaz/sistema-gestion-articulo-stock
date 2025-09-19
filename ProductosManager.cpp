#include <iostream>
#include "Productos.h"
#include "ArchivoProductos.h"
#include "ProductosManager.h"
using namespace std;

void altaRegistro(){
    Productos reg;
    ArchivoProductos archi;
    int codigoProducto, pos;

//    cout << "Ingrese codigo del Producto a agregar" << endl;
//    cin >> codigoProducto;

//    pos = archi.buscarProducto(codigoProducto, false);
//
//    if(pos != -1){
//        cout << "El CODIGO ya existe" << endl;
//    }

  if(reg.Cargar()){
        if(archi.grabarRegistroProducto(reg) == 1){
            cout << "Producto agregado." << endl;
        }
        else{
            cout << "No se pudo agregar el producto.";
        }
    }

}
void bajaRegistro(){
    int cuit;
    ArchivoProductos archi;

    cout<<"Ingrese Codigo de producto a dar de baja: ";
    cin>>cuit;

    if(archi.bajaRegistro(cuit)==true){
        cout<<"Registro borrado."<<endl;
    }
    else{
        cout<<"No se pudo borrar el archivo."<<endl;
    }
}

void listarRegistros(){
    ArchivoProductos archi;

    if(archi.listarRegistros()==false){
        cout<<"No se pudo abrir el archivo";
    }
    cout<<endl;
}

void buscarPorCodigo(){
    ArchivoProductos archi;
    Productos reg;
    int pos, codigoProducto;

    cout<<"Ingrese codigo del producto que desea buscar: ";
    cin>>codigoProducto;

    pos=archi.buscarProducto(codigoProducto, true);

    if(pos>=0){
        reg=archi.leerRegistro(pos);
        reg.Mostrar();
    }
    else{
        cout<<"No existe ese Producto."<<endl;
    }
}

void modificarPrecioUnitario(){
int cuit;
    ArchivoProductos archi;
    float nuevoPrecio;
    Productos reg;
    int codigo;

    cout<<"Ingrese CODIGO del producto a modificar: ";
    cin>>codigo;

    int pos = archi.buscarProducto(codigo, true);

    if(pos != -1){

        reg = archi.leerRegistro(pos);

        cout<<"Ingrese el nuevo precio: ";
        cin>> nuevoPrecio;
        reg = archi.leerRegistro(pos);
        reg.setPrecioUnitario(nuevoPrecio);
        archi.modificarRegistro(reg,pos);

    }
	else
    {
		cout<<"No existe el codigo de producto ingresado"<<endl;
		cout<<"Presione una tecla para continuar";
		system("pause>nul");
    }
}
