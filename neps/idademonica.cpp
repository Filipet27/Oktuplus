#include <iostream>

using namespace std;

int main(){
    int M,f1,f2,f3;
    cin>>M;
    cin>>f1;
    cin>>f2;
    f3=M-(f1+f2);
   if(f1>f2&&f1>f3){
    cout<<f1;
   }
   else if(f2>f1&&f2>f3){
    cout<<f2;
   }
   else if(f3>f1&&f3>f2){
    cout<<f3;
   }

//nivel 1
    return 0;
}