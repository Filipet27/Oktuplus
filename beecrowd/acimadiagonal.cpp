#include <iostream>
#include <iomanip>

using namespace std;

int main(){
    char val;
    float mat[12][12];
    float soma=0.0,media=0.0;
    int cont=0;
    cin>>val;
    for(int i=0;i<12;i++){
        for(int j=0;j<12;j++){
            cin>>mat[i][j];
        }
    }
     for(int i=0;i<12;i++){
        for(int j=0;j<12;j++){
           if(j>i){
            soma+=mat[i][j];
            cont++;
           }
        }
    }
    media=soma/cont;
    if(val=='S'){
        cout<<fixed<<setprecision(1)<<soma;
    }
    else if(val=='M'){
        cout<<fixed<<setprecision(1)<<media;
    }



    return 0;
}
//nivel 2