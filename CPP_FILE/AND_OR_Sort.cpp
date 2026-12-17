#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int size;
        cin>>size;
        char arr[size];
        int zero = 0;
        cin>>arr[0];
        if(arr[0] == '1'){
            for(int i = 1;i < size;i++){
            cin>>arr[i];
            if(arr[i] == '0'){
                zero++;
            }
        }
        cout<<zero<<endl;
        }
        else{
            for(int i = 1;i < size;i++){
                cin>>arr[i];
            }
            int mini = size;
            for(int k = 1;k <= size;k++){
                int count = 0;
                for(int i = 0;i < k;i++){
                    if(arr[i] == '1'){
                        count++;
                    }
                }
                for(int i = k;i < size;i++){
                    if(arr[i] == '0'){
                        count++;
                    }
                }
                mini = min(mini,count);
            }
            cout<<mini<<endl;
        }
    }
}