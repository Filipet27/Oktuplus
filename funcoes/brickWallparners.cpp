#include <iostream>
#include <vector>
using namespace std;

int fibonacci(int n);

int main(){
    int n,i=0;
    vector<int>val;
   cin>>n;
   while(n!=0){
    val.push_back(fibonacci(n));
    cin>>n;
    i++;
   }
   for(auto& i: val){
        cout<<i<<'\n';
   }

    return 0;
}
int fibonacci(int n){
    if(n==1){
        return 1;
    }
    else if(n==2){
        return 2;
    }
    
    return fibonacci(n-1)+fibonacci(n-2);
}