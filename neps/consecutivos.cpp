#include <iostream>
#include <vector>

using namespace std;

int main(){
     int chamad,j,maior;
     vector<int>v(10000);
     vector<int>cont(10000);

    cin>>chamad;
    for(int i=0;i<chamad;i++){
        cin>>v[i];
        j=0;
        cont[i]=0;
        while(v[i-j]==v[i]){
            j++;
            cont[i]++;
        }

    }
    maior=cont[0];
    for(int i=0;i<chamad;i++){
        if(cont[i]>maior){
            maior=cont[i];
        }
    }
    cout<<maior;

    return 0;
}
//nivel 2