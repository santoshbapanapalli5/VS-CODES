#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long n,k;
        cin>>n>>k;
        long long h[n];
        long long health_sum = 0;
        for(long long i = 0;i < n;i++){
            cin>>h[i];
        }
        long long p[n];
        for(long long i = 0;i < n;i++){
            cin>>p[i];
        }
        while(k > 0){
            for(long long i = 0;i < n;i++){
                h[i] -= k;
                if(h[i] < 0){
                    h[i] = 0;
                }
            }
            long long min_p = LLONG_MAX;
            for(long long i = 0;i < n;i++){
                if(h[i] != 0){
                    min_p = min(min_p,p[i]);
                }
            }
            k -= min_p;
            health_sum = 0;
            for(long long i = 0;i < n;i++){
                health_sum += h[i];
            }
        }
        if(health_sum == 0){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }
}