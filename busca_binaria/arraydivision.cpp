#include <bits/stdc++.h>

using namespace std;
int busca_binaria(int ini,int fim);

int main(){
int n,x,y,div;
int k=0;
int maior;
vector<int>vet;
int soma=0;
cin>>n>>x;
for (size_t i = 0; i < n; i++)
{
   cin>>y;
   vet.push_back(y);
   soma+=vet[i];
}
int maior_elemento=*max(vet.begin(),vet.end());
x = busca_binaria(maior_elemento,soma);






    return 0;
}
int busca_binaria(int ini,int fim){
    int meio;
    while(ini<fim){
        meio=(ini+fim)/2;
        
    }

}