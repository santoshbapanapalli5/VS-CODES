#include <iostream>
using namespace std;
int main(){
    int n,least,a = 10;
    cin>>n;
    int arr[n],result[n];
    for(int i = 0;i < n;i++){
        cin>>arr[i];
        while(arr[i] != 0){
            least = arr[i] % 10;
            arr[i] = arr[i] / 10;
            if(least < a){
                a = least;
            }
        }
        result[i] = a;
        a = 10;
    }
    for(int i = 0;i < n;i++){
        cout<<result[i]<<endl;
    }
    
}