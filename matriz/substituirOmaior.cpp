#include <iostream>

using namespace std;

int main(){
    int vet[3][3],maior;
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            cin>>vet[i][j];
        }
    }

maior=vet[0][0];

    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            if(maior<vet[i][j]){
                maior=vet[i][j];
            }
        }
    }
     for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            if(vet[i][j]==maior){
                vet[i][j]=-1;
            }
            cout<<vet[i][j]<<" ";
        }
        cout<<endl;
    }

    return 0;
}