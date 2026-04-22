#include <iostream>

using namespace std;

int main(){
    int moedas;
    int marinheiros;
    int res;
    cin>>moedas;
    cin>>marinheiros;
    
    res=2*(moedas/(marinheiros+2));
    cout<<res;
    return 0;
}
//nivel 1