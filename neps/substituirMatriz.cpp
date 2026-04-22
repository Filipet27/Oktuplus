#include <iostream>

using namespace std;

int main(){
    int mat[3][3];
    int maior;
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            cin>>mat[i][j];
        }
    }
    maior=mat[0][0];
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            if(mat[i][j]>maior){
                maior=mat[i][j];
            }
        }
    }

    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            if(mat[i][j]==maior){
                cout<<-1<<" ";
            }
            else
            {
                cout<<mat[i][j]<<" ";

            }
        }
        cout<<endl;
    }


    return 0;
}