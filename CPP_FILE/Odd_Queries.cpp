#include <iostream>
using namespace std;
int main() {
    int t;
    cin>>t;
    for(int i = 0;i < t;i++){
        int size,queries;
        cin>>size>>queries;
        long long arr[size + 1];
        arr[0] = 0;
        for(int j = 1;j <= size;j++){
            long long temp;
            cin>>temp;
            arr[j] = arr[j - 1] + temp;
        }
        long long sum = arr[size];
        long long temp;
        for(int j = 0;j < queries;j++) {
            long long l,r,k;
            cin>>l>>r>>k;
            temp = sum - (arr[r] - arr[l - 1]) + (r - l + 1) * k;
            if(temp % 2 != 0){
                cout<<"YES"<<endl;
            }
            else{
                cout<<"NO"<<endl;
            }
        }
    }
}
