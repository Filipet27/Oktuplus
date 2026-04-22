#include <bits/stdc++.h>

using namespace std;

int main(){
    int qntd_nome,qntd_time,hab;
    string nome;
    cin>>qntd_nome>>qntd_time;
    vector<pair<string,int>>habilidade(qntd_nome);
    for(int i=0;i<qntd_nome;i++){
        cin>>nome>>hab;
        habilidade[i].first=nome;
        habilidade[i].second=hab;

    }
    for(int i=1;i<qntd_nome;i++){
        for(int j=1;j<qntd_nome;j++){
            if(habilidade[j].second>habilidade[j-1].second){
                swap(habilidade[j].second,habilidade[j-1].second);
                swap(habilidade[j].first,habilidade[j-1].first);
            }
        }
    }

    cout<<endl;
    for(int j=0;j<qntd_time;j++){
        
        set<string>time;
        cout<<"Time "<<j+1<<endl;
        for(int i=j;i<qntd_nome;i+=qntd_time){

            time.insert(habilidade[i].first);
    
        }
        for(auto& i : time){
            cout<<i<<endl;
        }
        cout<<endl;

    }

    return 0;
}