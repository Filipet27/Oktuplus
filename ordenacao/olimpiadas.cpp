#include <bits/stdc++.h>

using namespace std;

int main(){
int pais,modalidade;
   int o,p,b;

   cin>>pais>>modalidade;
   vector<int>ouro(pais+1,0),prata(pais+1,0),bronze(pais+1,0);
    for(int i=0;i<modalidade;i++){
        cin>>o>>p>>b;
       ouro[o]++;
       prata[p]++;
       bronze[b]++;


    }
    vector<tuple<int,int,int,int>>v;
    for(int i=1;i<=pais;i++){
        v.push_back({ouro[i],prata[i],bronze[i],-i});
    }
   sort(v.rbegin(),v.rend());
   for(auto& t: v){
        cout<<-get<3>(t)<<" ";
   }
    
    

    return 0;
}