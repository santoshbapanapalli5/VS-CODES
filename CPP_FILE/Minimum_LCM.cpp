#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long n;
        cin>>n;
        long long min_lcm;
        if(n % 2 == 0){
            min_lcm = (n/2)*(n/2);
        }
        else{
            min_lcm = (n/2)*((n+1)/2);
        }
        for(long long i = 1;i <= n/2;i++){
            min_lcm = min(min_lcm, (i/__gcd(i,n - i))*(n - i));
        }
        for(long long i = 1;i <= n/2;i++){
            if((i/__gcd(i,n - i))*(n - i) == min_lcm){
                cout<<i<<" "<<n - i<<endl;
                break;
            }
        }
    }
}