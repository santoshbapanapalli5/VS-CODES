#include <iostream>
using namespace std;
int main(){
    int size;
    cin>>size;
    int arr[size];
    int even = 0,odd = 0;
    for(int i = 0;i < size;i++){
        cin>>arr[i];
        if(arr[i] % 2 == 0){
            even++;
        }
        else{
            odd++;
        }
    }
    if(even == 1){
        for(int i = 0;i < size;i++){
            if(arr[i] % 2 == 0){
                cout<<i+1;
            }
        }
    }
    if(odd == 1){
        for(int i = 0;i < size;i++){
            if(arr[i] % 2 != 0){
                cout<<i+1;
            }
        }
    }
}