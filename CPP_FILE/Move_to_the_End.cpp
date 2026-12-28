#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int length;
        cin>>length;
        vector<long long> vec(length);
        for(int i = 0;i < length;i++){
            cin>>vec[i];
        }

        // temp[i] stores the max element from index 0 to i
        vector<long long> temp(length);
        temp[0] = vec[0];
        for(int i = 1;i < length;i++){
            temp[i] = max(temp[i - 1],vec[i]);
        }

        long long first = temp[length - 1];
        cout<<first<<" ";

        long long sum = 0;
        for(int i = 0;i < length - 1;i++){
            sum += vec[length - 1 - i];
            cout<<sum + temp[length - 2 - i]<<" ";
        }
        cout<<endl;
    }
}
