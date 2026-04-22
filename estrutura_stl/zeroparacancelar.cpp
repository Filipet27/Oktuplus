#include <iostream>
#include <stack>

using namespace std;

int main(){
    long long n,a,cont=0;
    stack<long long>pilha;
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>a;
        if(a==0){
            if(!pilha.empty()){
                pilha.pop();
            }
        }else
        {
            pilha.push(a);

        }

    }
    while(!pilha.empty()){
        cont+=pilha.top();
        pilha.pop();
    }
    cout<<cont;



    return 0;
}