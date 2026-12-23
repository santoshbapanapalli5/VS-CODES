#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long n,s;
        cin>>n>>s;
        long long minsum = n*(n + 1)/2;
        if(s < minsum){
            cout<<"-1"<<endl;
        }
        else{
            long long arr[n];
            for(int i = 0;i < n;i++){
                arr[i] = i + 1;
            }
            long long leftsum = s - minsum;
            long long add = leftsum/n;
            for(int i = 0;i < n;i++){
                arr[i] += add;
            }
            long long extra = leftsum % n;
            for(int i = 0;i < extra;i++){
                arr[n - 1 - i] += 1;
            }
            for(int i = 0;i < n;i++){
                cout<<arr[i]<<" ";
            }
            cout<<endl;
        }
    }
}
