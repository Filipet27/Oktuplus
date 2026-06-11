#include <bits/stdc++.h>

using namespace std;

int main(){
    int n,m,x,dir1=0,dir2=0,cont=0;
    vector<int>meninos;
    vector<int>meninas;
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>x;
        meninos.push_back(x);
    }
    cin>>m;
    for(int j=0;j<m;j++){
        cin>>x;
        meninas.push_back(x);
    }
    sort(meninas.begin(),meninas.end());
    sort(meninos.begin(),meninos.end());
    while(dir1<n&&dir2<m){
        if(meninos[dir1]==meninas[dir2]||(max(meninos[dir1],meninas[dir2])-min(meninos[dir1],meninas[dir2]))==1){
            cont++;
            dir1++;
            dir2++;

        }
        else if(meninos[dir1]>meninas[dir2]){
            dir2++;
        }
        else if(meninos[dir1]<meninas[dir2]){
            dir1++;
        }
    }
    cout<<cont<<endl;


    return 0;
}