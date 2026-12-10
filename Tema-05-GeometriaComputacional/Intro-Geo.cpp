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
    else if(cruz>0) return 1; // Retornar 1 si es sentido antihorario
    else return 0; // Retornar 0 si son colineales
}

double area_triangulo(Punto A, Punto B, Punto C){
    Punto vectorAB = {B.x - A.x, B.y - A.y};
    Punto vectorAC = {C.x - A.x, C.y - A.y};
    double area = abs(producto_cruz(vectorAB,vectorAC))/2;
    return area;
}

bool test_punto_en_segmento(Punto A, Punto B, Punto C){
    // A es inicio de segmento. B es final del segmente, C es el punto a testear
    Punto vectorAB = {B.x - A.x, B.y - A.y};
    Punto vectorAC = {C.x - A.x, C.y - A.y};
    double cruz = producto_cruz(vectorAB, vectorAC);
    if(cruz != 0) return false;
    if(min(A.x, B.x)<=C.x && C.x <= max(A.x, B.x) && min(A.y, B.y)<= C.y && C.y <= max (A.y, B.y)){
        return true;
    }
    else return false;
}

bool test_interseccion(Punto A, Punto B, Punto C, Punto D){
    // Diga true si se intersectan o false si no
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
    Punto E = {0,-1};
    Punto F = {3,5};
    Punto G = {2,4};
    cout<<test_punto_en_segmento(E,F,G)<<endl;
}