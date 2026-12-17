#include <iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    int bal = 0;
    while(t--){
        string str;
        cin>>str;
        bool ans = true;
        for(int i = 0;i < str.size() - 1;i++){
            if(str[i] == '('){
                bal++;
            }
            if(str[i] == ')'){
                bal--;
            }
            if(bal == 0){
                ans = false;
                break;
            }
        }
        if(ans){
            cout<<"NO"<<endl;
        }
        else{
            cout<<"YES"<<endl;
        }
        bal = 0;
    }
}