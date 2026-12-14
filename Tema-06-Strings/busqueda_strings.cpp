#include <iostream>

using namespace std;

vector<int> pr;

void generar_tabla_prefijos(string T){
    pr.clear();
    int m = T.size();
    pr.assign(m,0);
    for(int i=1;i<m;i++){
        int j = pr[i-1];
        while(j>0 && T[i]!=T[j]){
            j = pr[j-1];
        }
        if(T[i]==T[j]) j++;
        pr[i] = j;
    }
}

int main(){
    string S,T;
    cin>>S;
    cin>>T;
    generar_tabla_prefijos(T);
    for(int i=0;i<pr.size();i++){
        cout<<pr[i]<<" ";
    }
    // Imprimir cuantas veces aparece T en S
    // Ej. S = aabacabababacaba y T = ababa
    // Salida 2
    return 0;
}