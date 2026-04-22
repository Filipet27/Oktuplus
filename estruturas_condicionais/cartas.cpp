#include <iostream>

using namespace std;

int main(){
    int A,B,C,D;
    cin>>A>>B>>C;
    if(A==B){
        cout<<C;
    }
    else if(A==C){
        cout<<B;
    }else if(B==C){
        cout<<A;
    }

    return 0;
}
//nivel 1