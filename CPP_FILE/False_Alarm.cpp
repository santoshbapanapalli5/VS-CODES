#include <iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int a;
    int secopen;
    int result[n];
    for(int i = 0;i < n;i++){
        result[i] = 1;
    }
    for(int i = 0;i < n;i++){
        cin>>a;
        int arr[a];
        cin>>secopen;
        for(int j =0;j < a;j++){
            cin>>arr[j];
        }
        for(int j = 0;j <a;j++){
            if(arr[j] == 1){
                j = j + secopen;
                secopen = 0;
            }
            if(j < a){
            if(arr[j] == 1){
                result[i] = 0;
            }}
        }
    }
    for(int i = 0;i < n;i++){
        if(result[i] == 0){
            cout<<"NO"<<endl;
        }
        else{
            cout<<"YES"<<endl;
        }
    }
}