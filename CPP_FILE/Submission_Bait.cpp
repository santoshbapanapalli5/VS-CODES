#include <iostream>
#include <vector>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> cnt(n+1,0);
        for(int i=0;i<n;i++){
            int x;
            cin>>x;
            cnt[x]++;
        }
        bool alice_wins=false;
        for(int i=1;i<=n;i++){
            if(cnt[i]%2==1){
                alice_wins=true;
                break;
            }
        }
        cout<<(alice_wins?"YES\n":"NO\n");
    }
    return 0;
}
