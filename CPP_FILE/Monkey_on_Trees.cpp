#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        long long x[n];
        long long h[n];
        for(int i = 0;i < n;i++){
            cin>>x[i]>>h[i];
        }
        int curpos = 0;
        int count = 0;
        for(int i = 1;i < n;i++){
            if((x[n - 1] - x[curpos]) + h[n - 1] <= h[curpos]){
                curpos = n - 1;
                break;
            }
            if((x[n - 1] - x[curpos]) + h[n - 1] <= h[curpos] + 1){
                curpos = n - 1;
                count++;
                break;
            }
            if((x[i] - x[curpos]) + h[i] == h[curpos] + 1){
                curpos = i;
                count++;
            }
        }
        if(curpos == n - 1){
            cout<<count<<endl;
        }
        else{
            cout<<"-1"<<endl;
        }
    }
}
