#include <bits/stdc++.h>

using namespace std;

#define fastio ios_base::sync_with_stdio(0);cin.tie(0);
typedef  long long ll;


int main(){
    ll n,dir,esq=0,somaesq=0,somadir=0,valor=0;
    cin>>n;
    vector<ll>elem(n);
    for(int i=0;i<n;i++){
        cin>>elem[i];
    }
    dir=n-1;
    somaesq+=elem[esq];
    somadir+=elem[dir];
    while(esq<dir){
        if(somaesq==somadir){
            valor=somaesq;
            dir--;
            esq++;
            somaesq+=elem[esq];
            somadir+=elem[dir];

            
        }
        else if(somaesq<somadir){
            esq++;
            somaesq+=elem[esq];

        }
        else if(somaesq>somadir){
            dir--;
            somadir+=elem[dir];

        }
    }
        cout<<valor<<endl;
    

    return 0;
}