#include <iostream>

using namespace std;

int main(){
    int L,C,cor;
    cin>>L>>C;
    if(L==C){
        cout<<1;
    }
    if(L%2==0&&C%2!=0||L%2!=0&&C%2==0){
        cout<<0;
    }else if(L%2!=0&&C%2!=0&&L!=C){
        cout<<1;
    }else if(L%2==0&&C%2==0&&L!=C){
        cout<<1;
    }

   
//nivel 2

    return 0;
}