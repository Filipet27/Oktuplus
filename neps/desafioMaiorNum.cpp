#include <iostream>
#include <vector>

using namespace std;

int main(){
    vector<int>val(100);
    cin>>val[0];
    int i=0,c=0,maior;
    while(val[i]!=0){
        i++;
        cin>>val[i];
        c++;
    }
    maior=val[0];
    for(int i=0;i<c;i++){
        if(val[i]>maior){
            maior=val[i];
        }
    }
    cout<<maior;
//nivel 2
    return 0;
}