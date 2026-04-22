#include <bits/stdc++.h>

using namespace std;

int main(){

        int n,num=1,cont=0,k;
        vector<int>proibido(100);
        cin>>n;
        for(int i=0;i<n;i++){
            cin>>proibido[i];
        }
        
        while(num!=0){
            cin>>num;
            cont=0;
            k=0;
            for(int i=0;i<n;i++){
                if(num==proibido[i]&&k==0){
                    cout<<"sim"<<endl;
                    k++;
                }
                else
                {
                    cont++;
                    if(cont==n){
                        cout<<"nao"<<endl;
                    }
                }
            }
         
           
        }



    return 0;
}