#include <iostream>

using namespace std;

int main(){
        int Ia,Ib,Fa,Fb,cont;
    cin>>Ia;
    cin>>Ib;
    cin>>Fa;
    cin>>Fb;
    if(Ia!=Fa&&Ib==Fb){
        cont=1;
    }
    else if(Ia!=Fa&&Ib!=Fb){
        cont=1;
        
    }else if(Ia==Fa&&Ib!=Fb)
    {
        cont=2;
    }else if(Ia==Fa&&Ib==Fb){
        cont=0;
    }
    cout<<cont;
//nivel 2
    return 0;

    
}
