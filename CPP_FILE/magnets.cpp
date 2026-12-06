#include <iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i = 0;i < n;i++){
        cin>>arr[i];
    }
    int a,b,c,d,e,f,count = 1;
    for(int i = 0;i < n-1;i++){
        a = arr[i]%10;
        b = arr[i+1]/10;
        if(a == b){
            count++;
        }
    }
    cout<<count;

}