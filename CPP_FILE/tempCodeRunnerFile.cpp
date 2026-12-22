#include <bits/stdc++.h>
using namespace std;
int main(){
    int length;
    cin>>length;
    string vec;
    for(int i = 0;i < length;i++){
        cin>>vec[i];
    }
    bool ans = false;
    for(int i = 0;i < length - 2;i++){
        for(int j = i + 1;j < length - 1;j++){
            for(int k = i + 2;k < length;k++){
                if((vec[i] + vec[j] > vec[k])&&(vec[k] + vec[j] > vec[i])&&(vec[i] + vec[k] > vec[j])){
                    ans = true;
                    break;
                }
            }
            if(ans){
                break;
            }
        }
        if(ans){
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