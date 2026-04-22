#include <iostream>

using namespace std;

int main(){
    int chamd,num[10000],cont=0;
    cin>>chamd;
    for(int i=0;i<chamd;i++){
        cin>>num[i];
        if(num[i]==0&&num[i-1]==0&&num[i-2]==1){
            cont++;
        }
    }
    cout<<cont;

    return 0;
}