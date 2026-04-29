#include <bits/stdc++.h>


using namespace std;
int buscabinaria(vector<int>&vet,int x);

int main(){
    int n,x,p,k,val;
    vector<int>fem;
    vector<int>ten;
    set<int>copo;
    
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>x;
        copo.insert(x);
        
    }
    for(auto i:copo){
        fem.push_back(i);
    }
 
    cin>>p;
    for(int j=0;j<p;j++){
        cin>>x;
        ten.push_back(x);
    }
   


    for(int i=0;i<p;i++){

    val= buscabinaria(fem,ten[i]);
    
    if(ten[i]<=fem[0]){
        cout<<"X "<<fem[val];
    }
   else  if(ten[i]>fem[fem.size()-1]){
        cout<<fem[fem.size()-1]<<" X";
    }
    else
     {
        k=1;
         if(fem[val-k]==ten[i]){
            while(k){
                if(fem[val-(k+1)]!=ten[i]){
                    cout<<fem[val-(k+1)]<<" "<<fem[val];
                    break;
    
                }else
                {
                    k++;
                }

            }
            
         }
         else
        {
            if(fem[val]==ten[i]){
              cout<<fem[val-1]<<" X";
            }else
           {
                cout<<fem[val-1]<<" "<<fem[val];
    
           }
        }

     }
     if(i<p-1){
        cout<<endl;
     }
    

       

        
    }


    return 0;
}

int buscabinaria(vector<int>&vet,int x){
    int ini=0;
    int meio;
    int fim=vet.size()-1;
    if(x>=vet[vet.size()-1]){
        return vet.size()-1;
    }
    while(ini<fim){
        meio=(ini+fim)/2;
        if(vet[meio]<=x){
            ini=meio+1;
        }
        else
        {
            fim=meio;
        }
        
    }
    return ini;
}
//85/100 wrong answer