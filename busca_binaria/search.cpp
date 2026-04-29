#include <bits/stdc++.h>

using namespace std;

int buscabinaria(vector<int>&vet,int x);

int main(){



    int n,esc,x;
    cin>>n>>esc;
    vector<int>ele;
    for(int i=0;i<n;i++){
        cin>>x;
        ele.push_back(x);
    }
    for(int i=0;i<esc;i++){
        cin>>x;
        cout<<buscabinaria(ele,x);
        if(i<esc-1){
            cout<<endl;
        }

    }

    return 0;
}

int buscabinaria(vector<int>&vet,int x){
    int ini=0;
    int fim=vet.size()-1;
    int meio;
    while(ini<=fim){
        meio=(ini+fim)/2;
        if(vet[meio]==x){
            return meio;
        }
        else
        {
            if(vet[meio]>x){
                fim=meio-1;
            }
            else
            {
                ini=meio+1;
            }
        }
    }
    return -1;
}
//time limiter excited