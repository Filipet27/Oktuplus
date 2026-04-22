#include <iostream>

using namespace std;

int main(){
int A,B,C;
cin>>A>>B>>C;
if(A==B&&A!=C){
    cout<<"C";
}
else if(A==C&&A!=B){
    cout<<"B";
}
else if(B==C&&B!=A){
    cout<<"A";
}
else if(B==C&&B==A){
    cout<<"*";
}
//nivel 1
    return 0;
}