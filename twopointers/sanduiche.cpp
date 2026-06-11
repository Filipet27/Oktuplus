#include <bits/stdc++.h>

using namespace std;

#define fastio ios_base::sync_with_stdio(0);cin.tie(0);
typedef  long long ll;


int main(){
    fastio;
    ll N , D,right=1,left=0,soma=0;
    cin >> N >> D;
    vector<int>sand(N);
    for(int i=0;i<N;i++){
        cin>>sand[i];
    }
    while(right<N){
        if(sand[left]+sand[right]<D){
            soma+=sand[left]+sand[right];
            right++;
        }
        else if(soma+sand[right]==D){
            
        }
        
    }




    return 0;
}