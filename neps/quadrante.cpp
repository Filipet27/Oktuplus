#include <iostream>

using namespace std;

int main(){
    int X,Y;
    cin>>X;
    cin>>Y;
    if(X>0&&Y>0){
        cout<<"1 quadrante";
    }
    else if(X>0&&Y<0){
        cout<<"4 quadrante";
    }
    else if(X<0&&Y>0){
        cout<<"2 quadrante";
    }
    else if(X<0&&Y<0){
        cout<<"3 quadrante";
    }
    else if(X==0||Y==0){
        cout<<"eixos";
    }
//nivel1
    return 0;
}