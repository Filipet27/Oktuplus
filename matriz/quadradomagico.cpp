
#include <bits/stdc++.h>


using namespace std;

int main(){
    int mat[3][3],diag1=0,diag2=0,cont=0;
    vector<int>linha(3,0);
    vector<int>coluna(3,0);
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            cin>>mat[i][j];
        }
    }


    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            if(i==j){
                diag1+=mat[i][j];
            }
            if(i==0&&j==2||i==1&&j==1||i==2&&j==0){
                diag2+=mat[i][j];
            }
            if(i==0){
                linha[0]+=mat[i][j];
            }
            else if(i==1){
                linha[1]+=mat[i][j];
            }
            else if(i==2){
                linha[2]+=mat[i][j];
            }
            if(j==0)
            {   
                coluna[0]+=mat[i][j];
            }
            else if(j==1){
                coluna[1]+=mat[i][j];

            }
            else if(j==2){
                coluna[2]+=mat[i][j];

            }
        }

    }
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            if(coluna[i]!=coluna[j]||linha[i]!=linha[j]||linha[i]!=coluna[j]||diag1!=coluna[i]||diag1!=linha[i]||diag2!=coluna[i]||diag2!=linha[i]){
                cont++;
            }
        }
    }
    if(cont!=0){
        cout<<"NAO";
    }
    else
    {
        cout<<"SIM";
    }

    return 0;
}