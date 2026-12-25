#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> a(n);
        vector<int> b(n);
        for(int i = 0;i < n;i++){
            cin>>a[i];
        }
        for(int i = 0;i < n;i++){
            cin>>b[i];
        }
        bool ans1 = true;
        for(int i = 0;i < n;i++){
            if(a[i] != b[i]){
                ans1 = false;
                break;
            }
        }
        reverse(b.begin(),b.end());
        bool ans2 = true;
        for(int i = 0;i < n;i++){
            if(a[i] != b[i]){
                ans2 = false;
                break;
            }
        }
        if(ans1||ans2){
            cout<<"Bob"<<endl;
        }
        else{
            cout<<"Alice"<<endl;
        }
    }
}