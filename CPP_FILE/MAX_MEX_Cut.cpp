#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int length;
        cin>>length;
        vector<char> a(length + 1);
        vector<char> b(length + 1);
        for(int i = 0;i < length;i++){
            cin>>a[i];
        }
        for(int i = 0;i < length;i++){
            cin>>b[i];
        }
        a[length] = '1';
        b[length] = '1';
        int ans = 0;
        for(int i = 0;i < length;i++){
            if((a[i] == '0' && b[i] == '1') || (a[i] == '1' && b[i] == '0')){
                ans += 2;
            }
            else if((a[i] == '0' && b[i] == '0') && (a[i + 1] == '1' && b[i + 1] == '1') && (i != length - 1)){
                ans += 2;
                i++;
            }
            else if(a[i] == '0' && b[i] == '0'){
                ans += 1;
            }
            else if((a[i] == '1' && b[i] == '1') && (a[i + 1] == '0' && b[i + 1] == '0') && (i != length - 1)){
                ans += 2;
                i++;
            }
        }
        cout<<ans<<endl;
    }
}
