#include <iostream>
#include <vector>
#include <string>

using namespace std;

int main(){

    int n;
    cin >> n;
    cin.ignore(); // limpa o ENTER

    for(int t=0; t<n; t++){

        string linha;
        getline(cin, linha);

        vector<string> pala;
        string palavra="";

        // separa as palavras
        for(int i=0;i<linha.size();i++){
            if(linha[i]==' '){
                pala.push_back(palavra);
                palavra="";
            }else{
                palavra += linha[i];
            }
        }

        pala.push_back(palavra); // última palavra

        int ele = pala.size();

        // Bubble Sort pelo tamanho
        for(int i=1;i<pala.size();i++){
            for(int j=1;j<pala.size();j++){
                if(pala[j].size()>pala[j-1].size()){
                    swap(pala[j],pala[j-1]);
                }
            }
        }

        // imprime
        for(int i=0;i<ele;i++){
            cout << pala[i];
            if(i<ele-1){
                cout<<" ";
            }
            
        }

        cout << endl;
    }

    return 0;
}
/*non fiz*/
/*nivel 5*/