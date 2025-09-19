#include <iostream>
#include "menuProveedores.h"
#include "ProveedorManager.h"
using namespace std;

int menuProveedores(){
    int opc;

	do{
            //  system("pause");
    system("cls");
		cout<<"PROVEEDORES"<<endl;
		cout<<"1. ALTA PROVEEDOR"<<endl;
        cout<<"2. BAJA PROVEEDOR "<<endl;
		cout<<"3. MODIFICAR DATOS DEL PROVEEDOR"<<endl;
		cout<<"4. LISTAR PROVEEDORES"<<endl;
		cout<<"5. BUSCAR PROVEEDOR POR CUIT"<<endl;
		//cout<<"6. BUSCAR PRODCUTOS DEL PROVEEDOR "<<endl;
		//cout<<"7. LISTAR INACTIVOS"<< endl;
        cout<<"0. Volver al MAIN"<<endl;

		cout << "Seleccione una opcion: " << endl;
		cin>>opc;

            switch(opc){
            case 1: altaRegistroProveedor();
                 break;
            case 2: bajaRegistroProveedor();
                 break;
            case 3: modificarDireccion();
                 break;
            case 4: listarRegistrosProveedor();
                 break;
            case 5: buscarPorCuit();
                 break;
            case 0: return 0;
                break;
            default: cout <<"Opcion incorrecta. Presione una tecla para continuar";
                break;
            }
            system("pause");
		}while(opc != 0);
}

