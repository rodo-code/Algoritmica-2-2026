#include <iostream>
#include <algorithm> 

using namespace std;

vector<int> es_primo;
vector<int> primos;

void criba(int N){
    es_primo.assign(N+1,1); // Al inicio asumimos que todos son primos
    es_primo[0] = 0;
    es_primo[1] = 0;
    for(int i=2;i*i<=N;i++){
        if(es_primo[i]==1){
            // Tachar a sus multiplos
            for(int j=i*i;j<=N;j+=i){
                es_primo[j] = 0; // j no es primo
            }
        }
    }
}

void obtener_primos(int N){
    criba(N);
    for(int i=0;i<es_primo.size();i++){
        if(es_primo[i]==1){
            primos.push_back(i);
        }
    }
}

int main(){
    obtener_primos(10000);
    cout<<primos.size()<<endl;
    int A,B;
    while(cin>>A>>B){ 
        int pos_A = lower_bound(primos.begin(),primos.end(),A) - primos.begin();
        int pos_B = lower_bound(primos.begin(),primos.end(),B) - primos.begin();
        if(pos_B < primos.size() && primos[pos_B]<=B) cout<<pos_B - pos_A + 1<<endl;
        else cout<<pos_B - pos_A <<endl;
    }
    
    return 0;
}