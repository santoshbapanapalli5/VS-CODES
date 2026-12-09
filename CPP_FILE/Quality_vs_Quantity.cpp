#include <iostream>
#include <algorithm>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(int i = 0;i < t;i++){
        int n;
        cin>>n;
        long long arr[n];
        for(int j = 0;j < n;j++){
            cin>>arr[j];
        }
        sort(arr,arr + n);
        long long sumleft = 0,sumright = 0;
        for(int j = 0;j < (n + 1)/2;j++){
            sumleft += arr[j];
        }
        for(int j = n/2 + 1;j < n;j++){
            sumright += arr[j];
        }
        if(sumleft < sumright){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }
}