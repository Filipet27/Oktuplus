#include <bits/stdc++.h>

using namespace std;

int main(){
    int n,vagoes,swapes=0;
    cin>>n;
    for(int i=0;i<n;i++){
        vector<int>vet(51);
        swapes=0;
        cin>>vagoes;
        for(int i=0;i<vagoes;i++){
            cin>>vet[i];
        }
        for(int i=1;i<vagoes;i++){
            for(int j=1;j<vagoes;j++){
                if(vet[j]<vet[j-1]){
                    swap(vet[j],vet[j-1]);
                    swapes++;
                }
            }
        }
        cout<<"Optimal train swapping takes "<<swapes<<" swaps."<<endl;

    }
    

    return 0;
}