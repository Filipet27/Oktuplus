#include <bits/stdc++.h>

using namespace std;

int main(){
    int n,esc,j=1;
    cin>>n>>esc;
    string nome;
    set<string>nomes;
    for(int i=0;i<n;i++){
        cin>>nome;
        nomes.insert(nome);
    }
   for(auto& i :nomes){
    if(j==esc){
        cout<<i;
    }
    j++;
   }



    return 0;
}