#include <bits/stdc++.h>

using namespace std;

int main(){

    double mat[12][12],soma=0.0;
    char res;
    cin>>res;
    for(int i=0;i<12;i++){
        for(int j=0;j<12;j++){
            cin>>mat[i][j];
        }
    }
    for(int i=0;i<12;i++){
        for(int j=0;j<12;j++){
            if(i+j>=12){
                soma+=mat[i][j];
            }
        }
    }
    if(res=='S'){
        cout<<soma<<'\n';
    }
    else if(res=='M'){
        cout<<fixed<<setprecision(1)<<'\n';
        cout<<soma/66<<'\n';
    }

    return 0;
}