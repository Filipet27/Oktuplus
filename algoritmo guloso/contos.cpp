#include <bits/stdc++.h>

using namespace std;

int main(){
   
    int N,L,C,pagina;
    while(cin>>N>>L>>C){
    vector<string>palavra(N);
    int tam,contLinha=1,cont=1;
    for(int i=0;i<N;i++){
        cin>>palavra[i];
    }
    tam=palavra[0].size();
    for(int i=1;i<N;i++){
        
            if((1+palavra[i].size()+tam)<=C)
            {
                tam+=palavra[i].size()+1;
                
       
            }else
            {   tam=0;
                tam+=palavra[i].size();
                contLinha++;
                
            }
            
            
            
    
    }
    
    
    pagina=(contLinha+L-1)/L;
    cout<<pagina<<endl;
}


    return 0;
}