#include <iostream>
#include <cstring>
#include <cstdlib>
#include <cstdio>
#include <ctime>
#include <windows.h>



#include "menuProveedores.h"
#include "menuProductos.h"
#include "menuClientes.h"
#include "menuVendedores.h"
#include "MenuVentas.h"

#include "ComisionArchivo.h"
#include "DetalleManager.h"
#include "REPORTES.h"
#include "Color.h"


#define negro 0
#define azul 1
#define verde 2
#define cyan 3
#define rojo 4
#define magenta 5
#define marron 6
#define grisclaro 7
#define grisoscuro 8
#define azulclaro 9
#define verdeclaro 10
#define cyanclaro 11
#define rojoclaro 12
#define magentaclaro 13
#define amarillo 14
#define blanco 15


using namespace std;

int main(){
	int opc;
	ComisionArchivo arch;
    while(true){
        system("cls");
Limite();
cuadrotitulo();
colorYcoord(34,3,blanco,"DECO HOGAR");

colorYcoord(32,11,cyan,"1. PROVEEDORES");
colorYcoord(32,12,cyan,"2. PRODUCTOS");
colorYcoord(32,13,cyan,"3. CLIENTES");
colorYcoord(32,14,cyan,"4. VENDEDORES");
colorYcoord(32,15,cyan,"5. VENTA");
colorYcoord(32,16,cyan,"6. REPORTES");

colorYcoord(29,18,blanco,"Ingrese una opcion  ");

        cin>>opc;
        system("cls");
        switch(opc){
            case 1: menuProveedores();
                    break;
            case 2: menuProductos();
                    break;
            case 3: menuClientes();
                    break;
            case 4: menuVendedores();
                    break;
            case 5: menuVentas();
                    break;
            case 6: menuReportes();
                    break;
            case 0:
                return 0;
                break;
            default: cout<<"LA SELECCION NO ES CORRECTA"<<endl;

        }
        system("pause");
    }
//ArchivoProductos archP;
//Ventas ven;
//ArchivoVentas archV;
////archP.listarRegistros();
//
////archV.listarRegistros();
//
//altaVenta();
//archV.listarRegistros();



return 0;
}
