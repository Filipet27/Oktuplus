#include <bits/stdc++.h>

using namespace std;

int main(){
    int n,k,t=0;
    set<string>nomes;
    string nome;
    cin>>n>>k;
    for(int i=0;i<n;i++){
        cin>>nome;
        nomes.insert(nome);
    }
    for(auto& p:nomes){
        t++;
       if(t==k){
        cout<<p;
       }
    }

    return 0;
}