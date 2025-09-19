#include "Fecha.h"
#include <iostream>
using namespace std;

void Fecha::Cargar(){
    cout << "Dia: ";
    cin >> _dia;
    cout << "Mes: ";
    cin >> _mes;
    cout << "Anio: ";
    cin >> _anio;
}

void Fecha::Mostrar(){
    cout << _dia << "/";
    cout << _mes << "/";
    cout << _anio ;
}
