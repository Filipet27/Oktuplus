#include <iostream>

using namespace std;

int main(){
    int entrada;
    cin>>entrada;
    entrada=entrada-4;
    while(entrada>8){
        entrada-=8;
    }
    switch(entrada){
        case 2:
        cout<<1;
        break;
        case 3:
        cout<<2;
        break;
        case 4:
        cout<<3;
        break;
    }
//nivel 3



    return 0;
}