#include <bits/stdc++.h>

using namespace std;

int main(){
    int n,a,b,M,k=0;
    cin>>n;
    vector<int>fila(n);
    for(int i=0;i<n;i++){
        cin>>fila[i];
        
    }
    cin>>M;
    vector<bool>saiu(10001,false);
    vector<int>elim(M);
    for(int i=0;i<M;i++){
       cin>>elim[i];
       saiu[elim[i]]=true;
    }
    
for(int i=0;i<n;i++){
    if(!saiu[fila[i]]){
        cout<<fila[i]<<' ';
    }
    

}


    return 0;
}