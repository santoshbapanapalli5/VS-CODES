#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int length;
        cin>>length;
        vector<long long> vec(length);
        vector<long long> evens;
        long long odd_max = -1;
        for(int i = 0;i < length;i++){
            cin>>vec[i];
            if(vec[i] % 2 == 0){
                evens.push_back(vec[i]);
            }
            else{
                if(vec[i] > odd_max){
                    odd_max = vec[i];
                }
            }
        }
        int even = evens.size();
        if(even == 0||even == length){
            cout<<"0"<<endl;
        }
        else{
            sort(evens.begin(),evens.end());
            int ans = even;
            for(int i = 0;i < even;i++){
                if(evens[i] < odd_max){
                    odd_max += evens[i];
                }
                else{
                    ans = even + 1;
                    break;
                }
            }
            cout<<ans<<endl;
        }
    }
}
