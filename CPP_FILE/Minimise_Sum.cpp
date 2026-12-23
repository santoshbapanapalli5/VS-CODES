#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int length;
        cin>>length;
        vector<int> vec(length);
        for(int i = 0;i < length;i++){
            cin>>vec[i];
        }
        cout<<min(2*vec[0],vec[0] + vec[1])<<endl;
    }
}