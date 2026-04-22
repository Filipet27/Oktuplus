#include <iostream>

using namespace std;

int main(){
    int n;
    cin>>n;

    int mat[1000][1000];
    int somaLinha[1000]={0};
    int somaColuna[1000]={0};

    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>mat[i][j];
            somaLinha[i]+=mat[i][j];
            somaColuna[j]+=mat[i][j];
        }
    }

    int maior=-1;

    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            int soma = somaLinha[i] + somaColuna[j] - 2*mat[i][j];

            if(soma>maior){
                maior=soma;
            }
        }
    }

    cout<<maior<<endl;

    return 0;
}
//nivel 5