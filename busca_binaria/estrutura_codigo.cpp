#include <bits/stdc++.h>

using namespace std;
int busca_binaria(vector<int>&vet,int fim,int x);
int busca_binaria2(vector<int>&vet,int fim,int x);

void exibir(vector<int>&vet);
void preencher(vector<int>&vet,int lim,int min,int max);


int main(){
    vector<int>exemplo(10);
    int x;

    preencher(exemplo,10,0,100);
    cin>>x;
    sort(exemplo.begin(),exemplo.end());
    exibir(exemplo);
    cout<<"\n";

    cout<<busca_binaria(exemplo,exemplo.size()-1,x);



    return 0;
}
void exibir(vector<int>&vet){
    for(int i=0;i<vet.size();i++){
        cout<<vet[i]<<" ";
    }
}
void preencher(vector<int>&vet,int lim,int min,int max){
    for(int i=0;i<lim;i++){
        vet[i]=min+rand()%(max-min+1);
    }
}
//observacao: no parametro fim deve ser um a menos do tamanho do vetor
//ou seja vet.size()-1
int busca_binaria(vector<int>&vet,int fim,int x){
    int ini=0;
    int meio;
    while(ini<=fim){
        meio=(ini+fim)/2;

        if(vet[meio]==x){
            return meio;
        }else
        {
            if(vet[meio]<x){
                ini=meio+1;
            }
            else
            {
                fim=meio-1;
            }
        }
    }
    return -1;


}
int busca_binaria2(vector<int>&vet,int fim,int x){
    int ini=0;
    int meio;
    while(ini<fim){
        meio=(ini+fim)/2;

        if(vet[meio]<=x){
           ini=meio+1;
      
        }else
        {
           fim=meio;
        }
    }
    return ini;


}