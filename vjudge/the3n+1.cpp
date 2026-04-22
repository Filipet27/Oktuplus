#include <iostream>
#include <vector>

using namespace std;

int main(){
int lim1,lim2,conti=1,maior;
cin>>lim1;
cin>>lim2;
maior=-1;
for(int j=lim1;j<=lim2;j++){
    int i=j;
    while(i!=1){
        if(i%2==0){
            i=i/2;
            conti++;
        }
        else{
            i=3*i+1;
            conti++;
        }

    }
   
    if(conti>maior){
        maior=conti;
    }
    conti=1;
    i=j;
}
cout<<lim1<<" "<<lim2<<" "<<maior;

    return 0;
}
//nivel 2