#include <iostream>
#include <algorithm>
using namespace std;
int main(){
    long long n;
    cin>>n;
    long long arr[n];
    for(int i = 0;i < n;i++) {
        cin>>arr[i];
    }
    sort(arr,arr + n);
    long long queries;
    cin>>queries;
    long long mi;
    for(long long i = 0;i < queries;i++){
        cin>>mi;
        long long ans = upper_bound(arr, arr + n, mi) - arr;
        cout<<ans<<endl;
    }
}
