#include <iostream>
#include <map>
#include <utility>

using namespace std;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int n,a,b;
    cin>>n;
    while(n!=0){
        map<pair<int,int>,int>freq;
        bool invalido=false;
        for(int i=0;i<n;i++){
            cin>>a>>b;
          freq[{a,b}]++;

        }
        for(auto& i:freq){
            int a = i.first.first;
            int b = i.first.second;
         if(freq[{a,b}]!=freq[{b,a}]){
            invalido=true;
            break;
         }
        }
        if(invalido){
            cout<<"NO"<<endl;
        }
        else
        {
            cout<<"YES"<<endl;
        }
        cin>>n;
    }

    return 0;
}