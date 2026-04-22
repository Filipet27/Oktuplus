#include <iostream>
#include <vector>

using namespace std;

int main(){
vector<int>cont(100);
int val,c;
string ele1,ele2;
cin>>val;
for(int i=0;i<val;i++){
    cin>>ele1;
    cin>>ele2;
    c=0;
    if(ele1!=ele2){
        for(int i=0;i<ele1.size();i++){
                while(ele1[i]!=ele2[i]){
                    if(ele1[i]=='z'){
                        ele1[i]='a'-1;
                    }
                    c++;
                    ele1[i]=ele1[i]+1;
                }
        }
    }
    cont[i]=c;
}
for(int i=0;i<val;i++){
    cout<<cont[i]<<endl;
}

    return 0;
}
//nivel 3