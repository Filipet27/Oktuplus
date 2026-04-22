#include <iostream>

using namespace std;

int main(){
int N,P,Q,analise;
char C;
cin>>N>>P>>C>>Q;

if(C=='+'){
    analise=P+Q;
}else if(C=='*'){
    analise=P*Q;
}
if(analise<=N){
    cout<<"OK";
}
else
{
    cout<<"OVERFLOW";
}



    return 0;
}
//nivel 1