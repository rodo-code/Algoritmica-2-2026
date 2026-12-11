#include <iostream>
#include <vector>
#include <cmath>

using namespace std;

struct Punto{
    double x, y;
};

double producto_cruz(Punto A, Punto B){
    return (A.x * B.y) - (A.y * B.x);
}

double area(vector<Punto> poligono){
    int n = poligono.size();
    double area_acum = 0;
    for(int i=0;i<n;i++){
        area_acum += producto_cruz(poligono[i],poligono[(i+1)%n]);
    }
    return abs(area_acum)/2;
}

int main(){
    Punto P0 = {2,1};
    Punto P1 = {4,0};
    Punto P2 = {6,2};
    Punto P3 = {5,5};
    Punto P4 = {4,5};
    Punto P5 = {2,4};
    Punto P6 = {0,2};
    vector< Punto > poligono;
    poligono.push_back(P0);
    poligono.push_back(P1);
    poligono.push_back(P2);
    poligono.push_back(P3);
    poligono.push_back(P4);
    poligono.push_back(P5);
    poligono.push_back(P6);
    cout<<area(poligono)<<endl;
    return 0;
}