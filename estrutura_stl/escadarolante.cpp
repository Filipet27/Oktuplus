#include <iostream>
#include <vector>

using namespace std;

int main(){
    int n,cont=10,x;
    cin>>n;
    vector<int>t(n);
    cin>>t[0];
    for(int i=1;i<n;i++){
        
            cin>>t[i];
            if(t[i]-t[i-1]>=10){
                cont+=10;
            }
            else
            {
                cont+=t[i]-t[i-1];
            }
        


    }
    
    
    cout<<cont<<endl;
    


    return 0;
}