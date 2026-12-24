#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int length;
        cin>>length;
        vector<long long> vec(length);
        int oddcount = 0;
        long long evensum = 0;
        for(int i = 0;i < length;i++){
            cin>>vec[i];
            if(vec[i] % 2 != 0){
                oddcount++;
            }
            else{
                evensum += vec[i];
            }
        }
        vector<long long> odd(oddcount);
        for(int j = 0,i = 0;i < length;i++){
            if(vec[i] % 2 != 0){
                odd[j] = vec[i];
                j++;
            }
        }
        sort(odd.begin(),odd.end());
        long long sum = 0;
        for(int i = 0;i < (oddcount + 1)/2;i++){
            sum += odd[oddcount - 1 - i];
        }
        if(oddcount >= 1){
            sum += evensum;
        }
        cout<<sum<<endl;
    }
}