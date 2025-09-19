#include <iostream>
#include "menuProductos.h"
#include "ProductosManager.h"
using namespace std;

int menuProductos(){
    int opc;

	do{
	    	system("cls");
		cout<<"PRODUCTOS"<<endl;
		cout<<"1. ALTA Producto"<<endl;
        cout<<"2. BAJA Producto "<<endl;
		cout<<"3. MODIFICAR Precio Unitario"<<endl;
		cout<<"4. LISTAR Productos"<<endl;
		cout<<"5. BUSCAR Producto POR Codigo"<<endl;
		//cout<<"6. BUSCAR PRODCUTOS DEL PROVEEDOR "<<endl;
		//cout<<"7. LISTAR INACTIVOS"<< endl;
        cout<<"0. Volver al MAIN"<<endl;

		cout << "Seleccione una opcion: " << endl;
		cin>>opc;

            switch(opc){
            case 1: altaRegistro();
                 break;
            case 2: bajaRegistro();
                 break;
            case 3: modificarPrecioUnitario();
                 break;
            case 4: listarRegistros();
                 break;
            case 5: buscarPorCodigo();
                 break;
            case 0: return 0;
                break;
            default: cout <<"Opcion incorrecta. Presione una tecla para continuar";
                break;
            }
            system("pause");
		}while(opc != 0);
}
