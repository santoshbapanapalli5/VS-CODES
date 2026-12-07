#include <iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int a;
    int sum =0;
    for(int i = 0;i < n;i++){
        cin>>a;
        int arr[a];
        for(int j = 0;j < a;j++){
            cin>>arr[j];
            sum = sum + arr[j];
        }
        cout<<(sum - a + 1)<<endl;
        sum = 0;
    }   
}