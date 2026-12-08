#include <iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(int i = 0;i < t;i++){
        int size;
        cin>>size;
        int arr[size];
        for(int j = 0;j < size;j++){
            cin>>arr[j];
        }
        int result = arr[0];
        for(int j = 0;j < size;j++){
            result = (arr[j]|result);
        }
        cout<<result<<endl;
    }
}