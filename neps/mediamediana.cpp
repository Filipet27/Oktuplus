#include <iostream>
#include <math.h>

using namespace std;

int main(){
    int a,b,c,menorC;
    cin>>a;
    cin>>b;
    float media;
    float mediana=0;
    c=a-1;

    media=(a+b+c)/3;

        if(a>b&&a<c||a<b&&a>c){
            mediana=a;
        }
        else if(b>c&&b<a||b<c&&b>a){
            mediana=b;
        }
        else if(c>a&&c<b||c<a&&c>b){
            mediana=c;
        }
        if(media==mediana){
            cout<<c;
        }
        else
        {
            c--;
        }
   
    while(c>-1000000000){
        media=(a+b+c)/3;
        if(a>b&&a<c||a<b&&a>c){
            mediana=a;
        }
        else if(b>c&&b<a||b<c&&b>a){
            mediana=b;
        }
        else if(c>a&&c<b||c<a&&c>b){
            mediana=c;
        }
     if(media==mediana){
            menorC=c;
        }
            c--;
    }
cout<<menorC;

//nivel 3
    


    return 0;
}