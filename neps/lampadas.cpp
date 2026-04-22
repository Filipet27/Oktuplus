#include <iostream>

using namespace std;

int main(){
    int chamadas,x,res1=0,res2=0;
cin>>chamadas;
for(int i=0;i<chamadas;i++){
    cin>>x;
    if(x==1&&res1==0){
        res1=1;
    }
    else if(x==1&&res1==1){
        res1=0;
    }
    if(x==2){
        if(res1==0&&res2==0){
            res1=1;
            res2=1;
        }
        else if(res1==1&&res2==0){
            res1=0;
            res2=1;
        }
        else if(res1==0&&res2==1){
            res1=1;
            res2=0;
        }
        else if(res1==1&&res2==1){
            res1=0;
            res2=0;
        }
    }
}

cout<<res1<<endl;
cout<<res2;

    return 0;
}
//removi o vetor e foi aceito
//nivel 2