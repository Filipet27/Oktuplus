#include <iostream>
#include <string>//anotar

using namespace std;

int main(){
    string palavra;
    while(getline(cin,palavra)){
        //32 refere-se a espaço na ASC
        bool maiuscula =true;
        for(int i=0;i<palavra.size();i++){
            if(palavra[i]!=32){
                if(maiuscula){
                    if(palavra[i]>='a'&&palavra[i]<='z'){
                        palavra[i]=palavra[i]-32;
                    }
                }else
                {
                    if(palavra[i]>='A'&&palavra[i]<='Z'){
                        palavra[i]=palavra[i]+32;
                    }
                }
                maiuscula=!maiuscula;
            }

        }
        cout<<palavra<<endl;


    }





    return 0;
}