#include <iostream>

using namespace std;

int main(){
       int chamadas,ac[1000],soma=0,cont=0;

    cin>>chamadas;
    for(int i=0;i<chamadas;i++){
        cin>>ac[i];
    }
    for(int i=0;i<chamadas;i++){
        soma+=ac[i];
        cont++;
        if(soma>=1000000){
            break;
        }
    }
   
   cout<<cont;
//nivel 2

    return 0;
}
