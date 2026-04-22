#include <bits/stdc++.h>

using namespace std;

int main(){
int j=0,p=0;
int num;
string troca;
string frase;
cin>>num;
cin.ignore();
while(p<num){
    vector<string>palavra(100);
     getline(cin,frase);
     for(int i=0;i<frase.size();i++){
        if(frase[i]==' '){
            j++;
        }
        else{
            palavra[j]+=frase[i];
        }
     }
     
     for(int i=1;i<=j;i++){
        for(int k=1;k<=j;k++){
            if(palavra[k].size()>palavra[k-1].size()){
               swap(palavra[k],palavra[k-1]);
            }
        }
     }
     for(int i=0;i<=j;i++){
        cout<<palavra[i];
        if(i!=j){
            cout<<" ";
        };
     }
     cout<<endl;
     palavra.clear();
     j=0;
     p++;
}


    return 0;
}