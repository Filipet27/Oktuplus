#include <iostream>

using namespace std;

int main(){
int n,res=1;
cin>>n;
if(n==0){
    cout<<res;
}
else
{
    for(int i=1;i<=n;i++){
        res*=i;
    }
    cout<<res;
}

    return 0;
}
//nivel 1