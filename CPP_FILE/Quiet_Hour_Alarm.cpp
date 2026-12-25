#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int a,d,l,r,k;
        cin>>a>>d>>l>>r>>k;
        int cur = a;
        for(int i = 1;i <= k;i++){
            if(cur >= l && cur <= r){
                cur = r + 1;
            }
            if(i < k){
                cur += d;
            }
        }
        cout<<cur<<endl;
    }
}
