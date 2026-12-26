#include <iostream>
#include <string>
using namespace std;
int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string s;
        cin>>s;
        int count = 0;
        for(int i = 0;i < n;i++){
            if(s[i] == 'B'){
                count++;
            }
            else{
                if(i + 1 < n){
                    count++;
                    i++;
                }
            }
        }
        cout<<count<<endl;
    }
    return 0;
}
