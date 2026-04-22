#include <iostream>

using namespace std;

int main(){
    int ini,res,ganho,bebeu,caso[100],i=0;
    cin>>ini;
    int total;
    
    while(ini!=0){
        total=ini;
        bebeu=0;
        while(total>=3){
            bebeu++;
            total-=3;
            total+=1;
        }
        if(total==2){
            bebeu++;
        }
       
        caso[i]=bebeu;
        i++;
        cin>>ini;
    }
    for(int j=0;j<i;j++){
        cout<<caso[j]<<endl;
    }

    return 0;
}
//nivel 3