#include <iostream>

int f91(int n);
using namespace std;

int main(){
    int n[1000],res[1000],i=0;
    cin>>n[0];
    while(n[i]!=0){
        res[i]=f91(n[i]);
        i++;
        cin>>n[i];
    }
    for(int j=0;j<i;j++){
        cout<<"f91("<<n[j]<<") = "<<res[j]<<endl;
    }


    return 0;
}
int f91(int n){
    if(n<=100){
        return f91(f91(n+11));
    }
    else if(n>=101){
        return n-10;
    }
}
//nivel 1