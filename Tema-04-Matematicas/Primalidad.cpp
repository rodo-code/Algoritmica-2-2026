#include <iostream>

using namespace std;

bool test_primalidad(int x){ // ¿x es primo?
    if(x<=1) return false;
    for(int i=2;i*i<=x;i++){
        if(x%i==0) return false;
    }
    return true;
}

int main(){
    cout<<test_primalidad(41)<<endl;
    cout<<test_primalidad(43)<<endl;
    cout<<test_primalidad(47)<<endl;
    cout<<test_primalidad(51)<<endl;
    cout<<test_primalidad(57)<<endl;
    return 0;
}