#include <bits/stdc++.h>

using namespace std;

int main(){
    int x1,y1,x2,y2,x3,y3,x4,y4,k=0;
    cin>>x1>>y1>>x2>>y2;
    cin>>x3>>y3>>x4>>y4;
    
   if(x3>x2||x4<x1||y3>y2||y4<y1){
    cout<<0<<endl;
   }
   else{
    cout<<1<<endl;
   }

   


    return 0;
}