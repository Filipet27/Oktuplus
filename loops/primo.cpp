#include <iostream>

using namespace std;

bool eh_primo(int x){
    int d=2;
	if(x<=1){
        return false;
    }
    while(d<=x/2){
        if(x%d==0){
            return false;
        }
        d=d+1;
    }
    return true;
}

int main(){
	int x;

	cin>>x;

	if(eh_primo(x)){
		cout << "S" << "\n";
	}else{
		cout << "N" << "\n";
	}
}
//nivel 2