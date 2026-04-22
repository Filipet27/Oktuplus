#include <bits/stdc++.h>

using namespace std;

int main(){
    int x;
    map<int,int>freq;
    vector<int>ordem;
    while(cin>>x){
        if(freq[x]==0){
            ordem.push_back(x);
            
        }
        freq[x]++;
       
    }
    for(int k=0;k<ordem.size();k++){
        cout<< ordem[k]<<" "<<freq[ordem[k]]<<endl;
    }

    return 0;
}