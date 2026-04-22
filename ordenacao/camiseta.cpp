#include <bits/stdc++.h>

using namespace std;

int main(){
    vector<string>cor(100),tam(100),nomes(100);
    
    int n;
    cin>>n;
    cin.ignore();

    
    while(n!=0){
        for(int i=0;i<n;i++){
            
            getline(cin,nomes[i]);
            cin>>cor[i]>>tam[i];
            cin.ignore();
        }
        for(int i=1;i<n;i++){
            for(int j=1;j<n;j++){
                if(cor[j]<=cor[j-1])
                {   
                    swap(cor[j],cor[j-1]);
                    swap(nomes[j],nomes[j-1]);
                    swap(tam[j],tam[j-1]);

                    if((cor[j]==cor[j-1])&&(tam[j]>=tam[j-1])){
                        
                        swap(cor[j],cor[j-1]);
                        swap(nomes[j],nomes[j-1]);
                        swap(tam[j],tam[j-1]);

                        if((tam[j]==tam[j-1])&&(nomes[j]<=nomes[j-1])){
                                swap(cor[j],cor[j-1]);
                                swap(nomes[j],nomes[j-1]);
                                swap(tam[j],tam[j-1]);
                            }
                    }


                }
            }
        }
        for(int k=0;k<n;k++){
            cout<<cor[k]<<" "<<tam[k]<<" "<<nomes[k]<<endl;
        }
        
        cin>>n;
        cin.ignore();
        if(n!=0) cout<<endl;


    }

    return 0;
}