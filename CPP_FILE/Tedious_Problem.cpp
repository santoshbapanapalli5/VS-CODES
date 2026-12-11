#include <iostream>
#include <string>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(int i = 0;i < t;i++) {
        int length;
        cin>>length;
        string str;
        cin>>str;
        long long ans = 0;
        int count = 1;
        for(int j = 1; j < length; j++){
            if(str[j] == str[j - 1]){
                count++;
            } 
            else if((str[j] == 'R' && str[j - 1] == 'L') ||
                    (str[j] == 'L' && str[j - 1] == 'R') ||
                    (str[j] == 'U' && str[j - 1] == 'D') ||
                    (str[j] == 'D' && str[j - 1] == 'U')) {
                ans += count;
                count++;
            } 
        }
        cout<<ans<<endl;
    }
    return 0;
}
