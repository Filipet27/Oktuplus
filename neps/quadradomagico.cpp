#include <iostream>

using namespace std;

int main(){
int mat[3][3];
int somal1=0,somal2=0,somal3=0;
int somac1=0,somac2=0,somac3=0;
int somad1=0,somad2=0;
for(int i=0;i<3;i++){
    for(int j=0;j<3;j++){
        cin>>mat[i][j];
    }
}
for(int i=0;i<3;i++){
        somal1+=mat[0][i];
        somal2+=mat[1][i];
        somal3+=mat[2][i];
}
if(somal1!=somal2||somal1!=somal3||somal2!=somal3){
    cout<<"NAO";
}
else 
{
    somac1=0,somac2=0,somac3=0;
    for(int i=0;i<3;i++){
        somac1+=mat[i][0];
        somac2+=mat[i][1];
        somac3+=mat[i][2];
}
    if(somac1!=somac2||somac1!=somac3||somac2!=somac3){
        cout<<"NAO";
    }
    else if(somac1!=somal1)
    {
        cout<<"NAO";
    }
    else
    {
        for(int i=0;i<3;i++){
            for(int j=0;j<3;j++){
                if(i==j){
                    somad1+=mat[i][j];
                }
                if(i+j==2){
                    somad2+=mat[i][j];
                }
            }
        }
        if(somad1!=somad2){
            cout<<"NAO";
        }
        else if(somad1!=somac1)
        {
            cout<<"NAO";
        }
        else
        {
            cout<<"SIM";
        }
    }
}


    return 0;
}