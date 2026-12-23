#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int k = 0;
        while(pow(2,k + 1) <= n - 1){
            k++;
        }
        for(int j = 0,i = n - 1;i >= pow(2,k);i--,j++){
            cout<<i<<" ";
        }
        for(int i = 0;i < pow(2,k);i++){
            cout<<i<<" ";
        }
        cout<<endl;
    }
}
