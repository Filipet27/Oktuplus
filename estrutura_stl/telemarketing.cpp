#include <bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(0); cin.tie(0);
    int N,L,x,j=0,k;
    queue<int>fila;
    
    cin>>N>>L;
    vector<int>qntd(N);
    vector<int>conex(N,0);
    for(int i=0;i<L;i++){
        cin>>x;
        fila.push(x);
    }
   while(!fila.empty()){
    if(j<N){
        qntd[j]=fila.front();
        conex[j]++;
        fila.pop();
        j++;
    }
    else{
        k=*min_element(qntd.begin(),qntd.end());
        for(int i=0;i<N;i++){
            if(qntd[i]==k){
                conex[i]++;
                qntd[i]+=fila.front();
                fila.pop();
                break;
                
    
            }
        }

    }
    

   }
   for(int i=0;i<N;i++){
        cout<<i+1<<" "<<conex[i];
        if(i<N-1){
            cout<<endl;
        }
   }
    


    return 0;
}

//codigo dando limite de tempo