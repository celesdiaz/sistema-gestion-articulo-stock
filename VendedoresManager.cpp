#include "VendedoresManager.h"
#include "ArchivoVendedores.h"
#include "Vendedores.h"
#include <iostream>
using namespace std;

void altaVendedor(){
    Vendedores reg;
    ArchivoVendedores archi;
    int id, pos;

    cout << "Ingrese id del vendedor a agregar" << endl;
    cin >> id;

    pos = archi.buscarVendedores(id, false);

    if(pos != -1){
        cout << "El id ya existe" << endl;
    }

    else if(reg.Cargar(id)){
        if(archi.grabarRegistroVendedores(reg) == 1){
            cout << "Vendedor agregado." << endl;
        }
        else{
            cout << "No se pudo agregar el vendedor.";
        }
    }else{
        cout << "no se pudo cargar el vendedor" << endl;
    }
}

void bajaVendedor(){
    int id;
    ArchivoVendedores archi;

    cout<<"Ingrese id de vendedor a dar de baja: ";
    cin>>id;

    if(archi.bajaRegistro(id)==true){
        cout<<"Registro borrado."<<endl;
    }
    else{
        cout<<"No se pudo borrar el archivo."<<endl;
    }
}

void buscarPorId(){
    ArchivoVendedores archi;
    Vendedores reg;
    int pos, id;

    cout<<"Ingrese id del vendedor que desea buscar: ";
    cin>>id;

    pos=archi.buscarVendedores(id, true);

    if(pos>=0){
        reg=archi.leerRegistro(pos);
        reg.Mostrar();
    }
    else{
        cout<<"No existe ese vendedor."<<endl;
    }
}
void listarVendedores(){
    ArchivoVendedores archi;

    if(archi.listarRegistros()==false){
        cout<<"No se pudo abrir el archivo";
    }
    cout<<endl;
}
void modificarVendedor(){
    int id;
    ArchivoVendedores archi;
    char nuevaDireccion[30];
    Vendedores reg;
    int nuevoCP;

    cout<<"Ingrese id del vendedor a modificar: ";
    cin>>id;

    int pos = archi.buscarVendedores(id, true);

    if(pos != -1){

    reg = archi.leerRegistro(pos);

    cout<<"Ingrese el nueva direccion: ";
    cin.ignore();
    cin.getline(nuevaDireccion, 30);
    reg = archi.leerRegistro(pos);
    reg.setDireccion(nuevaDireccion);
    archi.modificarRegistro(reg,pos);

    cout<<"Ingrese el nuevo codigo postal: ";
    cin>>nuevoCP;
    reg = archi.leerRegistro(pos);
    reg.setCodigoPostal(nuevoCP);
    archi.modificarRegistro(reg,pos);
    }
	else
    {
		cout<<"No existe el codigo de proveedor ingresado"<<endl;
		cout<<"Presione una tecla para continuar";
		system("pause>nul");
    }
}
//void listarInactivos();
