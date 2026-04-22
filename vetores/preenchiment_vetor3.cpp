#include <iostream>
#include <iomanip>

using namespace std;

int main(){
    double j;
    cin>>j;
    for(int i=0;i<=99;i++){
        cout<<fixed<<setprecision(4);
        cout<<"N["<<i<<"] = "<<j<<endl;
        j=j/2;;
    }

    return 0;
}