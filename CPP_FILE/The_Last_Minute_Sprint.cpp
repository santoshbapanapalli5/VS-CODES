#include <iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(int i = 0;i < t;i++){
        long long x,k;
        cin>>x>>k;
        long long min_dist = 0;
        long long max_dist = 0;
        if(k % 2 == 0){
            long long pairs = k / 2;
            min_dist = pairs * 3;
            max_dist = pairs * 5;
        }
        else{
            long long pairs = k / 2;
            min_dist = (pairs * 3) + 1;
            max_dist = (pairs * 5) + 3;
        }
        if(x >= min_dist && x <= max_dist){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }
    return 0;
}
