#include <iostream>
#include "Proveedor.h"
#include "ArchivoProveedores.h"
#include "ProveedorManager.h"
#include <string>
using namespace std;

void altaRegistroProveedor(){
    Proveedor reg;
    ArchivoProveedores archi;
    int cuit, pos;
    cout << "Ingrese CUIT del registro a agregar: " << endl;
    cin >> cuit;

    pos = archi.buscarProveedor(cuit, false);

    if(pos != -1){
        cout << "El CUIT ya existe." << endl;
    }

    else if(reg.Cargar(cuit)){
        if(archi.grabarRegistroProveedor(reg) == 1){
            cout << "Registro agregado." << endl;
        }
        else{
            cout << "No se pudo agregar el registro.";
        }
    }else{
        cout << "No se pudo cargar el proveedor." << endl;
    }

}
void bajaRegistroProveedor(){
    int cuit;
    ArchivoProveedores archi;

    cout<<"Ingrese CUIT del proveedor a dar de baja: ";
    cin>>cuit;

    if(archi.bajaRegistro(cuit)==true){
        cout<<"Registro borrado."<<endl;
    }
    else{
        cout<<"No se pudo borrar el archivo."<<endl;
    }
}

void modificarDireccion(){
    int cuit;
    ArchivoProveedores archi;
    char nuevaDireccion[30];
    Proveedor reg;
    int nuevoTelefono;
    char nuevoMail[30];

    cout<<"Ingrese CUIT del proveedor a modificar: ";
    cin>>cuit;

    int pos = archi.buscarProveedor(cuit, true);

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


        default: cout<<"Opcion incorrecta. Presione una tecla para continuar.";
								system("pause>nul");
								break;
        }
    }
	else
    {
		cout<<"No existe el codigo de proveedor ingresado."<<endl;
		cout<<"Presione una tecla para continuar.";
		system("pause>nul");
    }
}


void listarRegistrosProveedor(){
    ArchivoProveedores archi;
    if(archi.listarRegistros()==false){
        cout<<"No se pudo abrir el archivo.";
    }
    cout<<endl;




}


void buscarPorCuit(){
    ArchivoProveedores archi;
    Proveedor reg;
    int pos, cuit;

    cout<<"Ingrese CUIT del proveedor que desea buscar: ";
    cin>>cuit;

    pos=archi.buscarProveedor(cuit, true);

    if(pos>=0){
        reg=archi.leerRegistro(pos);
        reg.Mostrar();
    }
    else{
        cout<<"No existe ese Proveedor."<<endl;
    }
}

//void buscarTodasLasPropiedadesDelCliente();
//void listarInactivos(){
//    ArchivoProveedores archi;
//
//    archi.listarInactivos();
//    cout<<"Desea activar algún cliente? (1-Si / 0-No):";
//    cin>>aux2;
//
//    if(aux2==1){
//     cout<<"Ingrese DNI: ";
//        cin>>dni;
//        pos2=archiPropietario.buscarPropietario(dni);
//        if(pos2>0){
//            if(archiPropietario.altaLogica(dni)){
//                cout<<"Cliente reactivado satisfactoriamente."<<endl;
//            }
//        }
//        else{
//            cout<<"No existe ese cliente."<<endl;
//        }
//    }
//}
