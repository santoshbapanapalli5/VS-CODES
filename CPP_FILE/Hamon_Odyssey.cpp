#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int length;
        cin>>length;
        vector<int> vec(length + 1);
        cin>>vec[0];
        int totaland = vec[0];
        for(int i = 1;i < length;i++){
            cin>>vec[i];
            totaland &= vec[i];
        }
        if(totaland > 0){
            cout<<"1"<<endl;
            continue;
        }
        int ans = 0;
        int groupand = vec[0];
        if(vec[0] == 0){
            ans++;
            groupand = vec[1];
        }
        for(int i = 1;i < length;i++){
            if(vec[i] == 0){
                ans++;
                groupand = vec[i + 1];
                continue;
            }
            if((groupand & vec[i]) == 0){
                ans++;
                groupand = vec[i + 1];
                if(vec[i + 1] != 0){
                    i++;
                }
            }
            else{
                groupand &= vec[i];
            }
        }
        cout<<ans<<endl;
    }   
}