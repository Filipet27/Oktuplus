#include <iostream>

using namespace std;

int main(){
    int atle1,atle2,atle3,ouro,prata,bronze;
    cin>>atle1>>atle2>>atle3;

    if(atle1<atle2&&atle1<atle3){
        ouro=1;
        if(atle2<atle3){
            prata=2;
            bronze=3;
        }
        else
        {
            prata=3;
            bronze=2;
        }
    }
    if(atle2<atle1&&atle2<atle3){
        ouro=2;
        if(atle1<atle3){
            prata=1;
            bronze=3;
        }
        else
        {
            prata=3;
            bronze=1;
        }
    }
    if(atle3<atle2&&atle3<atle1){
        ouro=3;
        if(atle2<atle1){
            prata=2;
            bronze=1;
        }
        else
        {
            prata=1;
            bronze=2;
        }
    }
    cout<<ouro<<endl<<prata<<endl<<bronze<<endl;

    return 0;
}