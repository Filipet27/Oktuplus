#include <iostream>
#include <queue>

using namespace std;

int main(){
    ios_base::sync_with_stdio(0); 
    cin.tie(0);
    cout.tie(0);
    string s,t;
    while(cin>>s>>t){
       queue<char>val;
       for(int i=0;i<s.size();i++){
           val.push(s[i]);
       }
       for(int i=0;i<t.size();i++){
           if(val.empty()==true){
               break;
           }
           if(val.front()==t[i]){
               val.pop();
           }
       }
       if(val.empty()){
           cout<<"Yes"<<endl;
       }
       else{
           cout<<"No"<<endl;
       }

   } 



    return 0;
}