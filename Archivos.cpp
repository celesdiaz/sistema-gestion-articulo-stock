//#include <iostream>
//#include "Archivos.h"
//#include <cstring>
//using namespace std;
//
//Archivos::Archivos(const char* nombre, int tamanio){
//    setNombre(nombre);
//    setTamanio(tamanio);
//}
//
//int Archivos::agregarRegistro(){
//
////    Proveedor reg;
////    int cuit;
////
////    cout << "Ingrese cuit";
////    cin >> cuit;
////
////    int encontro = buscarProveedor(cuit);
////
////    if(encontro != -1){
////        cout << "Ya existe el CUIT";
////        return -2;
////    }
////
////    reg.Cargar(cuit);
//
//    FILE * pArch;
//
//    pArch = fopen(_nombreArchivo, "ab");
//
//    if(pArch == nullptr){
//        return -1;
//    }
//
//    int escribio = fwrite(&reg, _tamanioRegistro, 1, pArch);
//
//    fclose(pArch);
//
//    return escribio;
//
//}
//bool listarRegistros();
//int buscarRegistro(int cuit, bool c);
//
////leerRegistro(int pos);
//bool bajaRegistro();
//int contarRegistros();
//bool modificarRegistro(Proveedor reg, int pos);
//
//void Archivos::setNombre(const char* nombre){
//    strcpy(_nombreArchivo, nombre);
//}
//const char * Archivos::getNombre(){
//    return _nombreArchivo;
//}
//void Archivos::setTamanio(int tamanio){
//    _tamanioRegistro = tamanio;
//}
//int Archivos::getTamanio(){
//    return _tamanioRegistro;
//}
