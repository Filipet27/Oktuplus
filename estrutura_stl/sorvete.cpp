#include <bits/stdc++.h>

using namespace std;

int main(){
vector<pair<int,int>>intervalo;
int total,func,A,B;
cin>>total>>func;
for(int i=0;i<func;i++){
    cin>>A>>B;
    intervalo.push_back({A,B});
  
}
sort(intervalo.begin(),intervalo.end());
vector<pair<int,int>>resp;
resp.push_back(intervalo[0]);
for(int i=1;i<func;i++){
    if(intervalo[i].first<=resp.back().second){
        resp.back().second=max(resp.back().second,intervalo[i].second);
    }
    else
    {
        resp.push_back(intervalo[i]);
    }
}



for(auto &i:resp){
    cout<<i.first<<" "<<i.second<<endl;
}



    return 0;
}