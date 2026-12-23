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
        int valleys = 0;
        for(int i = 0;i < length;i++){
            int r = i;
            while(r + 1 < length && vec[r + 1] == vec[i]){
                r++;
            }
            if((i == 0 || vec[i - 1] > vec[i]) && (r == length - 1 || vec[r] < vec[r + 1])){
                valleys++;
            }
            i = r;
        }
        if(valleys == 1){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }
}
