#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int n,m,x;
    cin>>n>>m;
    while(n!=0&&m!=0){
        int j=0,t=0;
        vector<int>head;
        vector<int>sol;
        bool verificado =false;
        bool insu=false;
        int coins=0;
        for(int i=0;i<n;i++)
        {
            cin>>x;
            head.push_back(x);
        }
        for (int i = 0; i <m; i++)
        {
            cin>>x;
            sol.push_back(x);
        }
        sort(sol.begin(),sol.end());
        for(int i=0;i<n;i++){
            verificado=false;
          while(verificado==false&&j<sol.size()){
              if(sol[j]>=head[i]){
                  coins+=sol[j];
                  verificado=true;
                  sol.erase(sol.begin()+j);
                  j=0;
                

              }
              else
              {
                
                  j++;
              }
              
          }
          

            
        }
        
        if(j<sol.size()){
            cout<<coins<<endl;
        }
        else 
        {
            cout<<"Loowater is doomed!"<<endl;
        }
        
        cin>>n>>m;
    }

    return 0;
}