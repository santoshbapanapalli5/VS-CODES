#include <bits/stdc++.h>
using namespace std;
 
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        char c;
        string s;
        cin>>n>>c>>s;
        if(c == 'g'){
            cout<<"0"<<endl;
            continue;
        }
        string doubled = s + s;
        int ans = 0;
        for(int i = 0; i < n; i++){
            if(doubled[i] == c){
                int dist = 0;
                for(int j = i; j < 2 * n; j++){
                    if(doubled[j] == 'g'){
                        dist = j - i;
                        i = j;
                        break;
                    }
                }
                if(dist > ans){
                    ans = dist;
                }
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}