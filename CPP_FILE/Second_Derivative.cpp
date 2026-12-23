#include <iostream>
using namespace std;
int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin>>n;
        long long a[2500],b[2499],c[2498];
        for(int i = 0; i < n; i++){
            cin>>a[i];
        }
        for(int i = 0;i < n - 2;i++){
            cin>>b[i];
        }
        long long target = (long long)n * (n + 1) / 2;
        bool found = false;
        for(long long c0 = -(n - 1);c0 <= n - 1;c0++){
            c[0] = c0;
            for(int i = 1; i < n - 1; i++){
                c[i] = c[i - 1] + b[i - 1];
            }
            a[0] = 0;
            long long sum = 0;
            for(int i = 1; i < n; i++){
                a[i] = a[i - 1] + c[i - 1];
                sum += a[i];
            }
            if((target - sum) % n != 0){
                continue;
            }
            long long a0 = (target - sum) / n;
            bool used[2500] = {false};
            bool ok = true;
            for(int i = 0; i < n; i++){
                a[i] += a0;
                if(a[i] < 1 || a[i] > n || used[a[i]]){
                    ok = false;
                    break;
                }
                used[a[i]] = true;
            }
            if(ok){
                found = true;
                break;
            }
        }
        if(found){
            for(int i = 0;i < n;i++){
                cout<<a[i]<<" ";
            }
            cout<<endl;
        }
        else{
            cout<<"-1"<<endl;
        }
    }
    return 0;
}
