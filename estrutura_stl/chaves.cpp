#include <bits/stdc++.h>


using namespace std;

int main(){
    int linhas;
    bool error=false;
    string linha;
    stack<char>pilha;
    cin>>linhas;
    cin.ignore();
    for(int i=0;i<linhas;i++){
        getline(cin,linha);
        for(int i=0;i<linha.size();i++){
            if(linha[i]=='{'){
                pilha.push(linha[i]);
            }
            else if(linha[i]=='}'&&pilha.empty()){
                error=true;
                pilha.push(linha[i]);
            }
            else if(linha[i]=='}'&&pilha.top()=='{'){
                pilha.pop();
            }
            
            
        }

    }
    if(pilha.empty()&&!error){
        cout<<"S";
    }
    else
    {
        cout<<"N";
    }

    return 0;
}