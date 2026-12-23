#include <iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        long long a[55];
        for(int i = 0; i < n; i++) {
            cin>>a[i];
        }
        long long ans = a[0] - 1;
        if(a[n - 1] - 1 > ans){
            ans = a[n - 1] - 1;
        }
        for(int i = 1; i < n - 1; i++){
            if(a[i] - 2 > ans){
                ans = a[i] - 2;
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}
