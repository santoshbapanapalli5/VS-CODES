#include <bits/stdc++.h>
using namespace std;
int main(){
    int length;
    cin>>length;
    vector<long long> vec(length);
    for(int i = 0;i < length;i++){
        cin>>vec[i];
    }
    sort(vec.begin(),vec.end());
    bool ans = false;
    for(int i = 0;i < length - 2;i++){
        if((vec[i] + vec[i + 1] > vec[i + 2])){
            ans = true;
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