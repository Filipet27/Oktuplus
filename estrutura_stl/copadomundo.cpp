#include <bits/stdc++.h>

using namespace std;

int main(){
    int A,B;
    queue<char>letras;
    for(int i=0;i<16;i++){
       letras.push('A'+i);
    }
    for(int i=0;i<15;i++){
        cin>>A>>B;
        if(i!=14){
            if(A>B){
                letras.push(letras.front());
                letras.pop();
                letras.pop();
            }
            else
            {
                letras.pop();
                letras.push(letras.front());
                letras.pop();
            }
        }
        
    }
    cout<<letras.front();
  


    return 0;
}