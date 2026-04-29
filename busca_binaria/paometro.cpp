#include <bits/stdc++.h>

using namespace std;

int main(){
int pes,lan,a,calc=0,maior,guarda=0,ini,fim,meio;
long long cont;
int ideal;
vector<int>tam;
cin>>pes>>lan;
for(int i=0;i<lan;i++){
    cin>>a;
    tam.push_back(a);
    calc+=a;
}
ini=1;
fim=*max(tam.begin(),tam.end());

while(ini<=fim){
    meio=(ini+fim)/2;
    cont=0;
    for(int i=0;i<lan;i++){
        cont+=(tam[i]/meio);
    }
    if(cont>=pes){
        guarda=meio;
        ini=meio+1;
    }
    else
    {
        fim=meio-1;
    }
}

cout<<guarda;




    return 0;
}
//o codigo funciona perfeitamente mas o neps esta imprindo valor 0 inves de 47