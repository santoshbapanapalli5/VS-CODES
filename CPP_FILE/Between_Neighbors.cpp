#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long n,q;
        cin>>n>>q;
        vector<long long> vec(n);
        for(int i = 0;i < n;i++){
            cin>>vec[i];
        }
        for(int i = 0;i < q;i++){
            long long ope;
            cin>>ope;
            if(ope == 1){
                int p;
                cin>>p;
                int v;
                cin>>v;
                vec[p - 1] = v;
            }
            else{
                int x;
                cin>>x;
                bool ans = true;
                for(int j = 0;j < n - 1;j++){
                    if((min(vec[j],vec[j + 1]) <= x)&&(max(vec[j],vec[j + 1]) >= x)){
                        cout<<j + 1<<endl;
                        ans = false;
                        break;
                    }
                }
                if(ans){
                    cout<<"-1"<<endl;
                }
            }
        }
    }
}