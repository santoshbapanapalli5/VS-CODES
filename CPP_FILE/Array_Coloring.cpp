#include <iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int a;
    int even = 0,odd = 0;
    int result[n];
    for(int i = 0;i < n;i++){
        result[i] = 0;
    }
    for(int i = 0;i < n;i++){
        cin>>a;
        int arr[a];
        for(int j = 0;j < a;j++){
            cin>>arr[j];
        }
        for(int j = 0;j < a;j++){
            if(arr[j] % 2 == 0){
                even++;
            }
            else{
                odd++;
            }
        }
        if(a == 2){
            if(even != odd){
                result[i] = 1;
            }
        }
        else if(odd % 2 == 0){
            result[i] = 1;
        }
        even = 0;
        odd = 0;
    }
    for(int i = 0;i < n;i++){
        if(result[i] == 1){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }    
    }

}