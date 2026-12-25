#include <bits/stdc++.h>
using namespace std;
int hq[200005];
int b[200005];
int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        for(int i = 0; i < n; i++){
            cin>>hq[i];
        }
        bool valid = true;
        for(int i = 0; i < n - 1; i++){
            if(abs(hq[i] - hq[i + 1]) > 1){
                valid = false;
                break;
            }
        }
        if(!valid){
            cout<<"-1"<<endl;
            continue;
        }
        int m = 0;
        for(int i = 0; i < n; i++){
            if(i == 0 || hq[i] != hq[i - 1]){
                b[m] = hq[i];
                m++;
            }
        }
        int wv = 0;
        for(int i = 0;i < m;i++){
            bool left = (i == 0 || b[i] < b[i - 1]);
            bool right = (i == m - 1 || b[i] < b[i + 1]);
            if(left && right){
                wv++;
            }
        }
        cout<<wv<<endl;
    }
    return 0;
}
