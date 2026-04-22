#include <bits/stdc++.h>

using namespace std;

int main(){
    int n;
    string nome ,univ;
    unordered_map<string,int>freq;
    vector<string>ordem;
    cin>>n;
    while(n!=0){
        for(int i=0;i<n;i++){
            cin>>nome>>univ;
            //se esse elemento nao esta no map
            if(freq.find(univ)==freq.end()){
                ordem.push_back(univ);
            }
            freq[univ]++;
            
            
        }
        cin>>n;
        
    }
   
    
    for(auto& i :ordem){
        cout<<i<<" "<<freq[i]<<endl;
    }



    return 0;
}
//timelimit