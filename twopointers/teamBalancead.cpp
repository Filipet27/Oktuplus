#include <bits/stdc++.h>

using namespace std;
#define fastio ios_base::sync_with_stdio(0);cin.tie(0);
typedef  long long ll;

int main(){
    fastio;
    int n,dir=0,esq=0,k=0,maior;
    cin>>n;
    vector<int>alunos(n);
    vector<int>cont(n,0);
    for(int i=0;i<n;i++){
        cin>>alunos[i];
    }
    maior=0;
    sort(alunos.begin(),alunos.end());
    while(dir<n){
        if(alunos[dir]-alunos[esq]<=5){
            dir++;
            maior=max(maior,dir-esq);

        }
        else
        {

            esq++;
        }
    }
    
    cout<<maior<<endl;



    return 0;
}