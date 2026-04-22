#include <iostream>

using namespace std;

int main(){
    int N[20],j,copo;
    for(int i=0;i<20;i++){
        cin>>N[i];
    }
    j=19;
    for(int i=0;i<10;i++){
        copo=N[i];
        N[i]=N[j];
        N[j]=copo;
        j--;
    }
    for(int i=0;i<20;i++){
        cout<<"N["<<i<<"] = "<<N[i]<<endl;
    }

    return 0;
}
//nivel 1