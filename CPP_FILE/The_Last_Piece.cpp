#include <iostream>
#include <string>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;
        int n = s.length();
        if(s[n - 1] == 'L'){
            cout<<-1<<endl;
            continue;
        }
        long long ans = 1;
        for(int i = n - 1; i >= 0; i--){
            if(s[i] == 'S'){
                ans = ans * 2 + 1;
            }
            else if(s[i] == 'L'){
                ans = ans + 1;
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}
