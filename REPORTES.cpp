#include <iostream>
#include "REPORTES.h"
#include "ComisionArchivo.h"
#include "DetalleManager.h"
using namespace std;

menuReportes(){
int opc;
	do{
	  system("cls");

		cout<<"REPORTES"<<endl;
		cout<<"1. Ranking de vendedores" <<endl;
        cout<<"2. Buscar comision por id vendedor"<<endl;
        cout<<"0. Volver al MAIN"<<endl;


		cout << "Seleccione una opcion: " << endl;
		cin>>opc;
  system("cls");
            switch(opc){
            case 1: rankingVendedores();
                 break;
            case 2: buscarComisionVendedor();
                 break;
            case 0: return 0;
                break;
            default: cout <<"Opcion incorrecta. Presione una tecla para continuar";
                break;
            }
            system("pause");
		}while(opc != 0);

}
