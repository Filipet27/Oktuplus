#include <bits/stdc++.h>

using namespace std;

int main(){

    int redes,xi,xf,yi,yf,dif,soma=0;
    int mat[100][100];
    cin>>redes;
     for(int i=0;i<12;i++){
            for(int j=0;j<12;j++){
                mat[i][j]=0;
            }
       }
    while(redes!=0){
       cin>>xi>>xf>>yi>>yf;
       
       for(int i=xi;i<xf;i++){
            for(int j=yi;j<yf;j++){
                mat[i][j]=1;
            }
       }
       redes--;
    }
       for(int i=0;i<12;i++){
            for(int j=0;j<12;j++){
                if(mat[i][j]==1){
                    soma+=1;
                }
            }
       }
       cout<<soma<<'\n';
   
    return 0;
}