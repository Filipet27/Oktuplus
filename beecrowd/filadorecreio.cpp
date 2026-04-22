#include <iostream>

using namespace std;

int main(){
int casos,qntd,nota[1000],original[1000],t=0,introcavel,tam[1000];
cin>>casos;
for(int j=0;j<casos;j++){
    cin>>qntd;

    for(int i=0;i<qntd;i++){
        cin>>nota[i];
        original[i]=nota[i];
    }
    for(int k=1;k<qntd;k++){
        for(int p=1;p<qntd;p++){
            if(nota[p]>nota[p-1]){
                swap(nota[p],nota[p-1]);
            }
        }
    }
    introcavel=0;
    for(int i=0;i<qntd;i++){
        if(original[i]==nota[i]){
            introcavel++;
        }
    }
    tam[j]=introcavel;
    
}

for(int i=0;i<casos;i++){
    cout<<tam[i]<<endl;
}


    return 0;
}
//nivel 4