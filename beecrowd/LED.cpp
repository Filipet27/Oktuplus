#include <iostream>
#include <vector>

using namespace std;

int main(){
    
    int val;
    string num;
    int cont;
    cin>>val;
    vector<int>resp(val);
    
    for(int i=0;i<val;i++){
        cin>>num;
        cont=0;
        for(int i=0;i<num.size();i++){
            switch(num[i]){
                case '1':
                cont+=2;
                break;
                case '2':
                cont+=5;
                break;
                case '3':
                cont+=5;
                break;
                case '4':
                cont+=4;
                break;
                case '5':
                cont+=5;
                break;
                case '6':
                cont+=6;
                break;
                case '7':
                cont+=3;
                break;
                case '8':
                cont+=7;
                break;
                case '9':
                cont+=6;
                break;
                case '0':
                cont+=6;
                break;
            }
        }
        resp[i]=cont;
        
    }
    for(int i=0;i<val;i++){
        cout<<resp[i]<<" leds"<<endl;
    }

    return 0;
}
//nivel 2