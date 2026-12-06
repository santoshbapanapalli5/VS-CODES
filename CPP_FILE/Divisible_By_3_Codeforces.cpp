#include <iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int a;
    int sum = 0;
    int result[n];
    for(int i = 0;i < n;i++){
        cin>>a;
        int arr[a];
        for(int j = 0;j < a;j++){
            cin>>arr[j];
            sum += arr[j];
        }
        if(sum % 3 == 2){
            result[i] = 1;
        }
        if(sum % 3 == 0){
            result[i] = 0;
        }
        if(sum % 3 == 1){
            result[i] = 2;
            for(int j = 0;j < a;j++){
                if((sum - arr[j]) % 3 == 0){
                    result[i] = 1;
                    break;
                }
            }       
        }
        sum = 0;
    }
    for(int i = 0;i < n;i++){
        cout<<result[i]<<endl;
    }
}