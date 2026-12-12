#include <iostream>
#include <string>
using namespace std;
int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        string s;
        cin>>n>>s;
        for(int i = 0;i < n;i++) {
            if(i > 0 && (s[i + 1] == 'a' || s[i + 1] == 'e')){
                cout << '.';
            }
            cout<<s[i];
        }
        cout<<endl;
    }
    return 0;
}
