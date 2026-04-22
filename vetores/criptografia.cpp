#include <iostream>
#include <vector>
#include <string>

using namespace std;



int main(){
    int qntd;
    string palavra,armazenar;
    cin>>qntd;
    cin.ignore();
    vector<string>salvo(qntd);
    for(int k=0;k<qntd;k++){
        
        getline(cin,palavra);
        for(int i=0;i<palavra.size();i++){
    
            if((palavra[i]>='A'&&palavra[i]<='Z')||(palavra[i]>='a'&&palavra[i]<='z')){
                palavra[i]+=3;
            }
            
        }
        armazenar=palavra;
        for(int i=0;i<palavra.size();i++){
            palavra[i]=armazenar[armazenar.size()-1-i];
        }
        for(int i=palavra.size()/2;i<palavra.size();i++){
            palavra[i]-=1;
        }
        salvo[k]=palavra;

    }
    for(int i=0;i<qntd;i++){
        cout<<salvo[i]<<endl;
    }

    return 0;
}