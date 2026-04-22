#include <bits/stdc++.h>

using namespace std;

int main(){
string simb;
int n;
cin>>n;
for(int i=0;i<n;i++){
    stack<char>abrir;
    bool erro=false;
    cin>>simb;
    for(int i=0;i<simb.size();i++){
        if(simb[i]=='('||simb[i]=='['||simb[i]=='{')
        {
            abrir.push(simb[i]);
        }
        else
        {
            if(abrir.empty()){
                erro=true;
                break;
            }
             if(simb[i]==')'&&abrir.top()=='('||simb[i]==']'&&abrir.top()=='['||simb[i]=='}'&&abrir.top()=='{'){
                abrir.pop();
            }else
            {
                erro=true;
                break;
            }
        }
        
    } 

       
    if(abrir.empty()&&!erro){
        cout<<"S"<<endl;
    }
    else
    {
        cout<<"N"<<endl;
    }
    
}



    return 0;
}





