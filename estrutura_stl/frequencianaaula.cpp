#include <iostream>
#include <set>

using namespace std;

int main(){
    set<int>presenca;
    int n,a;
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>a;
        presenca.insert(a);

    }
    cout<<presenca.size();


    return 0;
}