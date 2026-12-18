#include <iostream>
using namespace std;

long long answer(long long n){
    long long ans = 1;
    for(long long i = 1;i <= n;i++){
        ans = (ans * i) % 1000000007;
    }
    ans = (ans * ((n * (n - 1)) % 1000000007)) % 1000000007;
    return ans;
}

int main(){
    int t;
    cin>>t;
    while(t--){
        long long n;
        cin>>n;
        cout<<answer(n)<<endl;
    }
}
