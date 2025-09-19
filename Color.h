#pragma once
#include <iostream>
using namespace std;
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



void t(int n){
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), n);
}

void g(int x, int y){
  HANDLE coss = GetStdHandle(STD_OUTPUT_HANDLE);
  COORD Pcoss;
  Pcoss.X = x;
  Pcoss.Y = y;
  SetConsoleCursorPosition(coss, Pcoss);
  }

void colorYcoord(int x, int y, int n, string output){
    g(x,y); t(n); cout<<output;
}

/*Coordenadas en color para casos especiales
Ejemplo
gt(3,4,blanco);

donde el 3 es el espaciado " "
donde el 4 es la linea
*/
void gt(int x, int y, int n){
    g(x,y); t(n);
}

/*Cout simple con coordenadas*/
void couts(int x, int y, char* output){
    g(x,y); cout<<output;
}

/*Printf simple con coordenadas*/
void print(int x, int y, char* output, int w){
    g(x,y); printf(output,w);
}
/*Printf con textcolor y coordenadas*/
void printc(int x, int y, int n, char* output, int w){
    g(x,y); t(n); printf(output,w);
}

void Limite(){
int i,j=1,w;
gt(28,23,blanco); printf("Cargando, Espere por favor.");
    //textocolor
    t(cyanclaro);
    for (i= 1; i<78 ; i++){
        Sleep(5);

        g(1,1); printf("%c",201);
        g(78,1); printf("%c",187);

        g(i,1); printf("%c",205);
        g(i,22); printf("%c",205);

if(i%2==0){
        if(j<22){
        j++;
        g(1,j); printf("%c",186);
        g(78,j); printf("%c",186);
}
}
        g(78,22); printf("%c",188);
        g(1,22); printf("%c",200);
}

        g(1,1); printf("%c",201);
        g(78,1); printf("%c",187);
        g(78,22); printf("%c",188);
        g(1,22); printf("%c",200);
        gt(28,23,blanco); printf("                            ");
        //Nombre o algo
        g(36,23); printf(".2025.");
}

void cuadrotitulo(){
t(cyanclaro);
int i, j;
    for (i= 1; i<78 ; i++){
        Sleep(5);

        g(1,1); printf("%c",201);
        g(78,1); printf("%c",187);

        g(i,1); printf("%c",205);
        g(i,6); printf("%c",205);

if(i%2==0){
        if(j<22){
        j++;
        g(1,j); printf("%c",186);
        g(78,j); printf("%c",186);
}
}
        g(78,6); printf("%c",188);
        g(1,6); printf("%c",200);
}

        g(1,1); printf("%c",201);
        g(78,1); printf("%c",187);
        g(78,6); printf("%c",188);
        g(1,6); printf("%c",200);

}

