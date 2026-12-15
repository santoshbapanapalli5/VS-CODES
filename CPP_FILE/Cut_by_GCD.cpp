#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long a,b;
        cin>>a>>b;
        bool ans = false;
        long long i;
        for(i = 1;i <= max(a,b);i++){
            if(__gcd(a,i) != __gcd(b,i)){
                ans = true;
                break;
            }
        }
        if(ans){
            cout<<i<<endl;
        }
        else{
            cout<<"-1"<<endl;
        }
    }
}