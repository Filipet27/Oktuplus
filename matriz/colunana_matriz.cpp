#include <iostream>
#include <iomanip>

using namespace std;

int main(){
    int col;
    double mat[12][12],soma=0.0;
    char res;

    cin>>col;
    cin>>res;
    for(int i=0;i<12;i++){
        for(int j=0;j<12;j++){
            cin>>fixed>>setprecision(1);
            cin>>mat[i][j];
        }
    }
    for(int i=0;i<12;i++){
       for(int j=0;j<12;j++){
           if(col==j){
               soma+=mat[i][j];
           }
       }
   }
    if(res=='S'){
        cout<<soma<<endl;   

    }
    else if(res=='M'){
        cout<<fixed<<setprecision(1);
        cout<<soma/12<<endl;
    }


    return 0;
}