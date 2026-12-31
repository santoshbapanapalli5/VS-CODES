#include <bits/stdc++.h>
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;
    vector<string> a(n);
    vector<string> b(m);
    for(int i = 0;i < n;i++){
        cin>>a[i];
    }
    for(int i = 0;i < m;i++){
        cin>>b[i];
    }
    int repeated = 0;
    for(int i = 0;i < n;i++){
        for(int j = 0;j < m;j++){
            if(a[i] == b[j]){
                repeated++;
            }
        }
    }
    if(repeated % 2 != 0){
        if(n >= m){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }
    else{
        if(n > m){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }
    
}