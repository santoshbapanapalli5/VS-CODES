#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int length;
        cin>>length;
        string str;
        cin>>str;
        bool ans = true;
        for(int i = 0;i < length/2;i++){
            int diff = str[i] - str[length - 1 - i];
            if(diff < 0){
                diff = -diff;
            }
            if(diff == 0 || diff == 2){
                ans = true;
            }
            else{
                ans = false;
                break;
            }
        }
        if(ans){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }
}
