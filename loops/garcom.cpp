#include <iostream>

using namespace std;

int main(){
    int N,c,l,soma=0;
    cin>>N;
    for(int i=0;i<N;i++){
        cin>>l;
        cin>>c;
        if(l>c){
            soma+=c;
        }
    }
cout<<soma;
    return 0;
}