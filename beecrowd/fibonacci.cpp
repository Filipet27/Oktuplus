#include <iostream>

using namespace std;

int fibonacci(int n,int &chamada);

int main(){
int caso,n[10],chamada,res;
cin>>caso;
for(int i=0;i<caso;i++){
    cin>>n[i];
}
for(int i=0;i<caso;i++){
    chamada=0;
    res=fibonacci(n[i],chamada);
    cout<<"fib("<<n[i]<<") = "<<chamada<< " calls = "<<res<<endl;
}

    return 0;
}

int fibonacci(int n,int &chamada){
    if(n==0){
        return 0;
        
    }
    if(n==1){
        return 1;
    }
    else{
        chamada+=2;
        return fibonacci(n-1,chamada)+fibonacci(n-2,chamada);
    }
}
//nivel 2