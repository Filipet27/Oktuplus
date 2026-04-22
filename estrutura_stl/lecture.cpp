#include <bits/stdc++.h>

using namespace std;

int main(){
int n,p;
string name1,name2,name;
map<string,string>nomes;
cin>>n>>p;
for(int i=0;i<p;i++){
    cin>>name1>>name2;
    if(name1.size()>=name2.size()){
        nomes.insert({name1,name2});
    }
    else
    {
        nomes.insert({name2,name1});
    }
}
for(int j=0;j<n;j++){
    cin>>name;
    if(nomes.count(name)){
        cout<<nomes[name]<<" ";
    }
    else
    {
        cout<<name<<" ";
    }
}

    return 0;
}