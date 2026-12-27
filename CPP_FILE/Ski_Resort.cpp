#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,k,q;
        cin>>n>>k>>q;
        vector<int> vec(n);
        for(int i = 0;i < n;i++){
            cin>>vec[i];
        }
        int streak = 0;
        int maxstreak = 0;
        long long ans = 0;
        for(int i = 0;i < n;i++){
            if(vec[i] <= q){
                streak++;
                maxstreak = max(maxstreak,streak);
                if(streak >= k){
                    ans += (streak - k + 1);
                }
            }
            else{
                streak = 0;
            }
        }
        cout<<ans<<endl;
    }
}