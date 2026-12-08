#include <iostream>
#include <cmath>

using namespace std;

struct Punto{
    double x, y;
};

void imprimir_punto(Punto A){
    cout<<"("<<A.x<<","<<A.y<<")"<<endl;
}

double producto_punto(Punto A, Punto B){
    return (A.x*B.x) + (A.y*B.y);
}

double tamanio(Punto A){
    return sqrt((A.x * A.x) + (A.y * A.y));
}

double angulo(Punto A, Punto B){
    return acos(producto_punto(A,B)/(tamanio(A)*tamanio(B)));
}

double producto_cruz(Punto A, Punto B){
    // Completar hasta hoy a las 23:00 y enviar por Telegram
}

int orientacion(Punto A, Punto B, Punto C){
    // Completar hasta hoy a las 23:00 y enviar por Telegram
    // Retornar -1 si es sentido horario
    // Retornar 1 si es sentido antihorario
    // Retornar 0 si son colineales
}

double area_triangulo(Punto A, Punto B, Punto C){
    // Completar hasta hoy a las 23:00 y enviar por Telegram
}

int main(){
    Punto A;
    A.x = 5;
    A.y = 2;
    Punto B = {3,-2};
    Punto D = {2,-5};
    imprimir_punto(A);
    cout<<tamanio(A)<<endl;
    cout<<tamanio(B)<<endl;
    cout<<producto_punto(A,B)<<endl;
    cout<<angulo(A,B)<<endl;
    cout<<producto_punto(A,D)<<endl;
    cout<<angulo(A,D)<<endl;
}