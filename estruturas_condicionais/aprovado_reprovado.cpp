#include <iostream>

using namespace std;

int main(){

double a1,a2,media;
cin>>a1>>a2;

media=(a1+a2)/2;
if(media>=7){
    cout<<"Aprovado"<<endl;
}
else if(media>=4){
    cout<<"Recuperacao"<<endl;

}else{
    cout<<"Reprovado"<<endl;
}



    return 0;
}