#include <bits/stdc++.h>
#define ll long long

using namespace std;

int main(){
    ll casos,x;
    cin>>casos;
    while(casos!=0){
        ll res=0;
        ll cont=0;
        vector<int>ComVen;
        vector<int>val;
        for(int i=0;i<casos;i++){
            cin>>x;
            ComVen.push_back(x);
            res+=x;
            val.push_back(res);
        }
        for(int i=0;i<val.size();i++){
            if(val[i]<0){
                val[i]=val[i]*-1;
            }
            cont+=val[i];
        }
        cout<<cont<<endl;
        cin>>casos;
    }

    return 0;
}