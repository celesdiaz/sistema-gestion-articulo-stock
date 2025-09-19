#include <iostream>
#include "menuClientes.h"
#include "ClienteManager.h"
using namespace std;

int menuClientes(){
    int opc;

	do{
	    	system("cls");
		cout<<"CLIENTES"<<endl;
		cout<<"1. ALTA CLIENTES"<<endl;
		cout<<"2. MODIFICAR DATOS DEL CLIENTES"<<endl;
		cout<<"3. LISTAR CLIENTES"<<endl;
		cout<<"4. BUSCAR CLIENTES POR DNI"<<endl;
		cout<<"0. Volver al MAIN"<<endl;

		cout << "Seleccione una opcion: " << endl;
		cin>>opc;

            switch(opc){
            case 1: altaRegistroCliente();
                 break;
            case 2: modificarCliente();
                 break;
            case 3: listarClientes();
                 break;
            case 4: buscarPorDNI(); // listarRegistrosCLIENTES();
                 break;
            case 5: //buscarPorCuit();
                 break;
            case 0: return 0;
                break;
            default: cout <<"Opcion incorrecta. Presione una tecla para continuar";
                break;
            }
            	system("pause>nul");
								break;
		}while(opc != 0);
}

