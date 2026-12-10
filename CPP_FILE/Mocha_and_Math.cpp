#include <iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(int i = 0;i < t;i++){
        int size;
        cin>>size;
        int arr[size];
        cin>>arr[0];
        long long ans = arr[0];
        for(int j = 1;j < size;j++){
            cin>>arr[j];
            ans &= arr[j];
        }
        cout<<ans<<endl;
    }
}