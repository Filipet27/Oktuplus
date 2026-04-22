#include <iostream>
#include <iomanip>

using namespace std;

int main(){
char resp;
int val;
float mat[12][12],soma=0.0,media;
cin>>val;
cin>>resp;
for(int i=0;i<12;i++){
    for(int j=0;j<12;j++){
        cin>>mat[i][j];
    }
}
for(int i=0;i<12;i++){
    soma+=mat[i][val];
}
media=soma/12;
if(resp=='S'){
    cout<<fixed<<setprecision(1)<<soma;
}
else if(resp=='M')
{
    cout<<fixed<<setprecision(1)<<media;
}



    return 0;
}
