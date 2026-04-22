#include <iostream>

using namespace std;

int main(){
    int tam,X[1000],menor,guarda=0;
    cin>>tam;
    for(int i=0;i<tam;i++){
        cin>>X[i];
    }
    menor=X[0];
    for(int i=0;i<tam;i++){
        if(X[i]<menor){
            menor=X[i];
            guarda=i;
        }
    }
    cout<<"Menor valor:"<<menor;
    cout<<"Posicao:"<<guarda;

    return 0;
}
//nivel2 (nao foi enviado)