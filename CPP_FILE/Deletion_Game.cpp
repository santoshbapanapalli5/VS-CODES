#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> a(n);
        for(int i = 0;i < n;i++){
            cin>>a[i];
        }
        int count = 0;
        for (int last = n - 1; last >= 0; last--) {
            bool canErase = false;
            for(int i = 0;i < last;i++){
                for(int j = i;j < last;j++){
                    if(a[i] + a[j] == a[last]){
                        canErase = true;
                        break;
                    }
                }
                if(canErase){
                    count++;
                    break;
                }
            }
        }
        cout<<count<<endl;
    }
    return 0;
}
