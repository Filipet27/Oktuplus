#include <bits/stdc++.h>

using namespace std;

int main(){
    int n,x,y,z,w,k=0;
    cin>>n;
    while(n!=0){
        vector<int>cont(1000,0),receb(1000,0),feitos(1000,0),average(1000,0),ordem;
        for(int i = 1; i <= n; i++){
            ordem.push_back(i);
        }
        for(int j=0;j<(n*(n-1)/2);j++){
            cin>>x>>y>>z>>w;
            if(y>w){
                
                cont[x]+=2;
                receb[x]+=w;
                feitos[x]+=y;
               if(find(ordem.begin(), ordem.end(), x) == ordem.end()){
                    ordem.push_back(x);
                }
                
               
               if(find(ordem.begin(), ordem.end(), z) == ordem.end()){
                    ordem.push_back(z);
                }
    
                cont[z]+=1;
                receb[z]+=y;
                feitos[z]+=w;
               
            }
            else if(y<w){
                
                cont[x]+=1;
                receb[x]+=w;
                feitos[x]+=y;
                if(find(ordem.begin(), ordem.end(), z) == ordem.end()){
                    ordem.push_back(z);
                }
                cont[z]+=2;
                receb[z]+=y;
                
                feitos[z]+=w;
                 if(find(ordem.begin(), ordem.end(), x) == ordem.end()){
                    ordem.push_back(x);
                }
               

        }   
        for(int i=0;i<receb.size();i++){
            if(receb[i]==0){
                receb[i]=1;
            }
        }


        }
        for(int j=1;j<ordem.size();j++){
            for(int k=1;k<ordem.size();k++){
                if(cont[ordem[k]]!=0&&cont[ordem[k]]>=cont[ordem[k-1]]){
                    swap(ordem[k],ordem[k-1]);

                   
                    if(cont[ordem[k]]==cont[ordem[k-1]]&&((double)feitos[ordem[k]]/receb[ordem[k]])>=((double)feitos[ordem[k-1]]/receb[ordem[k-1]])){
                        swap(ordem[k],ordem[k-1]);


                        if(((double)feitos[ordem[k]]/receb[ordem[k]])==((double)feitos[ordem[k-1]]/receb[ordem[k-1]])&&feitos[ordem[k]]>=feitos[ordem[k-1]]){
                            swap(ordem[k],ordem[k-1]);

                            if(feitos[ordem[k]]==feitos[ordem[k-1]]&&ordem[k]<ordem[k-1]){
                                swap(ordem[k],ordem[k-1]);

                            }
                        }
                    }
                }
               
            }
        }
        k++;
      
    if(k>1) cout <<endl;
       cout << "Instancia " << k << endl;

        for(int i = 0; i < n; i++){
            cout << ordem[i];
            if(i < n-1) cout << " ";
        }
        
        cout << endl; 

        cin>>n;
    }




    return 0;
}