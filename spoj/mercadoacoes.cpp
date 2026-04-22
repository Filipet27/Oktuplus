#include <iostream>
#include <math.h>

int divisao(int N,int K);

using namespace std;

int main(){
int N[100],K[100],prod=1,i=0;
cin>>N[i];
cin>>K[i];
while(N[i]!=0&&K[i]!=0){
    i++;
    cin>>N[i];
    cin>>K[i];
}
for(int j=0;j<i;j++){
    prod=divisao(N[j],K[j]);
    cout<<prod<<endl;

}

    return 0;
}

int divisao(int N,int K){

    if(N<=K){
        return 1;
    }
    else
    {
        return divisao(N/2,K)+divisao((N+1)/2,K);
    }

}
//nivel 4