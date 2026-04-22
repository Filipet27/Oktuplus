#include <iostream>

using namespace std;

int main(){
double media,n1,n2;
cin>>n1>>n2;
media=(n1*2+n2*3)/5;
if(media>=7){
    cout<<"Aprovado"<<endl;
}else if(media>=3)
{
    cout<<"Final"<<endl;
}else {
    cout<<"Reprovado";
}

    return 0;
}