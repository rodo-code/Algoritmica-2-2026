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
    return (A.x * B.y) - (A.y * B.x);
}

int orientacion(Punto A, Punto B, Punto C){
    Punto vectorAB = {B.x - A.x, B.y - A.y};
    Punto vectorAC = {C.x - A.x, C.y - A.y};
    double cruz = producto_cruz(vectorAB,vectorAC);
    if(cruz<0) return -1; // Retornar -1 si es sentido horario
    if(cruz>0) return 1; // Retornar 1 si es sentido antihorario
    if(cruz==0) return 0 // Retornar 0 si son colineales
}

double area_triangulo(Punto A, Punto B, Punto C){
    Punto vectorAB = {B.x - A.x, B.y - A.y};
    Punto vectorAC = {C.x - A.x, C.y - A.y};
    double area = abs(producto_cruz(vectorAB,vectorAC))/2;
    return area;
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