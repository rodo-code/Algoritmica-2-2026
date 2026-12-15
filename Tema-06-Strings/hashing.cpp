#include <iostream>
#include <vector>

using namespace std;

vector< vector<string> > tabla_hash;
int m = 99999989;
int p = 31;

int obtener_hash(string S){
    int suma = 0;
    for(int i=0;i<S.size();i++){
        int ascii = (int)(S[i]) - 96;
        suma += ascii;
    }
    return suma%m;
}

int main(){
    tabla_hash.assign(m,vector<string>());
    string S;
    while(cin>>S){
        bool existe = false;
        int hash = obtener_hash(S);
        cout<<"El hash de "<<S<<" es "<<hash<<endl;
        // Analizemos los duplicados
        for(int i=0;i<tabla_hash[hash].size();i++){
            if(S == tabla_hash[hash][i]){
                existe = true;
                break;
            }
        }
        if(!existe) tabla_hash[hash].push_back(S);
    }
    return 0;
}