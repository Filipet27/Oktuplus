#include <bits/stdc++.h>



using namespace std;
int busca_binaria(vector<int>&vet,int fim,int x);


int main(){
    int faixa,num_ogros,x,res;
    vector<int>front,ogro,valor;
    cin>>faixa>>num_ogros;
    for(int i=0;i<faixa-1;i++){
        cin>>x;
        front.push_back(x);
    }
    for(int i=0;i<faixa;i++){
        cin>>x;
        valor.push_back(x);
    }
    for(int i=0;i<num_ogros;i++){
        cin>>x;
        ogro.push_back(x);

    }
    for(int i=0;i<num_ogros;i++){
        res =busca_binaria(front,front.size(),ogro[i]);
        cout<<valor[res]<<" ";
    }
  
    return 0;
}

int busca_binaria(vector<int>&vet,int fim,int x){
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