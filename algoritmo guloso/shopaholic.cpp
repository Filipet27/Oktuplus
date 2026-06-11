#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){

    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int n,m,x;
    cin>>n;
    while(n>0){
        vector<int>valor;
        int desc=0;
        cin>>m;
        for(int i=0;i<m;i++){
            cin>>x;
            valor.push_back(x);

        }
        sort(valor.begin(),valor.end(),greater<int>());
        for(int i=2;i<m;i+=3){
            desc+=valor[i];
        }
        cout<<desc<<endl;
        n--;
    }



    return 0;
}