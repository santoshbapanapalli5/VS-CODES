#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int length;
        cin>>length;
        vector<int> num(length);
        for(int i = 0;i < length;i++){
            cin>>num[i];
        }
        int testcases;
        cin>>testcases;
        for(int i = 0;i < testcases;i++){
            string str;
            cin>>str;
            int str_length = str.length();
            if(str_length == length){
                bool ans = true;
                for(int j = 0;j < length;j++){
                    for(int k = j + 1;k < length;k++){
                        if(num[j] == num[k]&&str[j] != str[k]){
                            ans = false;
                            break;
                        }
                        if(str[j] == str[k]&&num[j] != num[k]){
                            ans = false;
                            break;
                        }
                    }
                    if(!ans){
                        break;
                    }
                }
                if(ans){
                    cout<<"YES"<<endl;
                }
                else{
                    cout<<"NO"<<endl;
                }
            }
            else{
                cout<<"NO"<<endl;
            }
        }
    }
}
