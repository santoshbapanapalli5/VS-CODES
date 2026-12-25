#include <iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long n;
        cin>>n;
        long long ans = 0;
        long long p = 1;
        long long x = 0;
        while(n > 0){
            long long d = n % 3;
            if(x == 0){
                ans += d * 3;
            }
            else{
                long long cost = 3 * p + x * (p / 3);
                ans += d * cost;
            }
            n /= 3;
            p *= 3;
            x++;
        }
        cout<<ans<<endl;
    }
    return 0;
}
