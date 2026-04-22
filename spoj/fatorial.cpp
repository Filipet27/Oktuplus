#include <iostream>

using namespace std;

int fatorial(int n);

int main(){
    int n;
    cin>>n;

    cout<<fatorial(n);

    return 0;
}

int fatorial(int n){
    if(n==0){
        return 1;
    }
    return n*fatorial(n-1);
}