#include <iostream>
#include "MenuVentas.h"
#include "VentasManager.h"
using namespace std;

int menuVentas(){
    int opc;

	do{
	    	system("cls");
		cout<<"VENTAS"<<endl;
		cout<<"1. ALTA VENTAS"<<endl;
        cout<<"2. LISTAR VENTAS (Cabebecera)"<<endl;
        cout<<"3. Listar VENTAS (detalle)" << endl;
		cout<<"4. BUSCAR VENTAS POR NRO FACTURA"<<endl;
        cout<<"0. Volver al MAIN"<<endl;

		cout << "Seleccione una opcion: " << endl;
		cin>>opc;

            switch(opc){
            case 1: altaVenta();
                 break;
            case 2: listarVentas();
                 break;
            case 3: listarVentasDetalle();
                 break;
            case 4: buscarVentaPorNroFactura();
                 break;
            case 0: return 0;
                break;
            default: cout <<"Opcion incorrecta. Presione una tecla para continuar";
                break;
            }
            system("pause");
		}while(opc != 0);
}
