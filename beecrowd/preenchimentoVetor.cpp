#include <iostream>

using namespace std;

int main(){
    int val,vet[1000],j=0;
    cin>>val;
    for(int i=0;i<1000;i++){
        vet[i]=j;
        j++;
        if(j==val){
            j=0;
        }
    }
    for(int i=0;i<1000;i++){
        cout<<"N["<<i<<"] = "<<vet[i]<<endl;
    }
    return 0;
}
//nivel 1