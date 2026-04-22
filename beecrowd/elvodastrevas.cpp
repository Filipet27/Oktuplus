#include <iostream>

using namespace std;

int main(){
    int caso,renas,usada;
    string nome[1000];
    int peso[1000],idade[1000];
    float altura[1000];
    cin>>caso;
    cin>>renas>>usada;
    for(int i=0;i<renas;i++){
        cin>>nome[i]>>peso[i]>>idade[i]>>altura[i];
    }
    for(int i=1;i<renas;i++){
        for(int j=1;j<renas;j++){
            if(peso[j]>=peso[j-1]){
                swap(nome[j],nome[j-1]);
                if(idade[j]>idade[j-1]){
                    swap(nome[j],nome[j-1]);
                    if(altura[j]>altura[j-1]){
                        swap(nome[j],nome[j-1]);
                    }
                }
            }
        }
    }
    cout<<"CENARIO {"<<caso<<"}";
    for(int i=1;i<=usada;i++){
        cout<<i<<" - "<<nome[i]<<endl;
    }



    return 0;
}
//nivel 4(10 minutos)