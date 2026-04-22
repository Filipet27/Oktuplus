#include <iostream>

using namespace std;

int main(){

    int city,hab,altura[10000];
    cin>>city;
    for(int i=0;i<city;i++){
        cin>>hab;
        for(int k=0;k<hab;k++){
            cin>>altura[k];
        }
        if(hab>0){
            for(int i=1;i<hab;i++){
                for(int t=1;t<hab;t++){
                    if(altura[t]<altura[t-1]){
                        swap(altura[t],altura[t-1]);
                    }
                }
            }

        }
        for(int i=0;i<hab;i++){
            cout<<altura[i];
            if(i<hab-1){
                cout<<" ";
            }
           
        }
        cout<<endl;
    }


    return 0;
}
//runtime error