#include <iostream>
#include "menuVendedores.h"
#include "VendedoresManager.h"
using namespace std;

int menuVendedores(){
    int opc;

	do{
	system("cls");
		cout<<"VENDEDORES"<<endl;
		cout<<"1. ALTA VENDEDORES"<<endl;
        cout<<"2. BAJA VENDEDORES "<<endl;
		cout<<"3. MODIFICAR DIRECCION DEL VENDEDOR"<<endl;
		cout<<"4. LISTAR VENDEDORES"<<endl;
		cout<<"5. BUSCAR VENDEDOR POR ID"<<endl;
        cout<<"0. Volver al MAIN"<<endl;

		cout << "Seleccione una opcion: " << endl;
		cin>>opc;

            switch(opc){
            case 1: altaVendedor();
                 break;
            case 2: bajaVendedor();
                 break;
            case 3: modificarVendedor();
                 break;
            case 4: listarVendedores();
                 break;
            case 5: buscarPorId();
                 break;
            case 0: return 0;
                break;
            default: cout <<"Opcion incorrecta. Presione una tecla para continuar";
                break;
            }
            system("pause");
		}while(opc != 0);
}
