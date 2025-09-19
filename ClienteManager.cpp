#include <iostream>
#include "Clientes.h"
#include "ArchivoClientes.h"
#include "ClienteManager.h"
#include <string>
using namespace std;

void altaRegistroCliente(){
    Clientes reg;
    ArchivoClientes archi;
    int dni, pos;

    cout << "Ingrese dni del cliente a agregar" << endl;
    cin >> dni;

    pos = archi.buscarClientes(dni);

    if(pos != -1){
        cout << "El dni ya existe" << endl;
    }

    else if(reg.Cargar(dni)){
        if(archi.grabarRegistroClientes(reg) == 1){
            cout << "Registro agregado." << endl;
        }
        else{
            cout << "No se pudo agregar el registro.";
        }
    }else{
        cout << "no se pudo cargar el cliente" << endl;
    }

}

void modificarCliente(){
    int dni;
    ArchivoClientes archi;
    char nuevaDireccion[30];
    Clientes reg;
    int nuevoTelefono;
    char nuevoMail[30];

    cout<<"Ingrese dni del proveedor a modificar: ";
    cin>>dni;

    int pos = archi.buscarClientes(dni);

    if(pos != -1){

    reg = archi.leerRegistro(pos);

    cout<<"Que dato desea modificar?"<<endl;
    cout<<"1. Direccion"<<endl;
    cout<<"2. Telefono "<<endl;
    cout<<"3. e-mail"<<endl;
    cout<<"Ingrese la opcion: "<<endl;

    int opc;
    cin>>opc;

	switch(opc){
	    case 1:
            cout<<"Ingrese el nueva direccion: ";
            cin.ignore();
            cin.getline(nuevaDireccion, 30);
            reg = archi.leerRegistro(pos);
            reg.setDireccion(nuevaDireccion);
            archi.modificarRegistro(reg,pos);
            break;

        case 2:
            cout<<"Ingrese nuevo telefono: ";
            cin>>nuevoTelefono;
            reg = archi.leerRegistro(pos);
            reg.setTelefono(nuevoTelefono);
            archi.modificarRegistro(reg,pos);
            break;
        case 3:
            cout<<"Ingrese el nueva direccion de e-mail: ";
            cin.ignore();
            cin.getline(nuevoMail, 30);
            reg = archi.leerRegistro(pos);
            reg.setMail(nuevoMail);
            archi.modificarRegistro(reg,pos);
            break;


        default: cout<<"Opcion incorrecta. Presione una tecla para continuar";
								system("pause>nul");
								break;
        }
    }
	else
    {
		cout<<"No existe el codigo de proveedor ingresado"<<endl;
		cout<<"Presione una tecla para continuar";
		system("pause>nul");
    }
}

void listarClientes(){
    ArchivoClientes archi;

    if(archi.listarRegistros()==false){
        cout<<"No se pudo abrir el archivo";
    }
    cout<<endl;
}

void buscarPorDNI(){
    ArchivoClientes archi;
    Clientes reg;
    int pos, dni;

    cout<<"Ingrese DNI del cliente que desea buscar: ";
    cin>>dni;

    pos=archi.buscarClientes(dni);

    if(pos>=0){
        reg=archi.leerRegistro(pos);
        reg.Mostrar();
    }
    else{
        cout<<"No existe ese cliente."<<endl;
    }
}
