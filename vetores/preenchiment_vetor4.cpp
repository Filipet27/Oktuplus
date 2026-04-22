#include <iostream>

using namespace std;


int main(){
    int par[5],impar[5],x,j=0,p=0;
    for(int i=0;i<15;i++){
        cin>>x;
        if(x%2==0){
            
                par[j]=x;
                j++;

           if(j==5){
               for(int k=0;k<5;k++){
                   cout<<"par["<<k<<"] = "<<par[k]<<endl;
               }
               j=0;

           }
            
        }
        else
        {
                impar[p]=x;
                p++;   
            
                if(p==5){
                    for(int k=0;k<5;k++){
                        cout<<"impar["<<k<<"] = "<<impar[k]<<endl;
                    }
                    p=0;
                }
            
        }

    }
    for(int i=0;i<p;i++){
        cout<<"impar["<<i<<"] = "<<impar[i]<<endl;

    }
    for(int i=0;i<j;i++){
        cout<<"par["<<i<<"] = "<<par[i]<<endl;

    }


    return 0;
}
//primeiro adiciona e depois testa
//nivel 3