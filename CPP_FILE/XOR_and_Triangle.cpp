#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int x;
        cin>>x;
        bool ans = false;
        for(int i = 1;i < x;i++){
            int xr = (x^i);
            if((x + i > xr) && (x + xr > i) && (i + xr > x)){
                cout<<i<<endl;
                ans = true;
                break;
            }
        }
        if(!ans){
            cout<<"-1"<<endl;
        }
    }
}