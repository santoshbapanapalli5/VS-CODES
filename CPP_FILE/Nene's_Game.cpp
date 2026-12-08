#include <iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(int i = 0;i < t;i++){
        int size;
        cin>>size;
        int queries;
        cin>>queries;
        int arr[size];
        for(int j = 0;j < size;j++){
            cin>>arr[j];
        }
        int elements[queries];
        int minimum = arr[0];
        for(int j = 0;j < queries;j++){
            cin>>elements[j];
            if(elements[j] < minimum){
                cout<<elements[j]<<" ";
            }
            if(elements[j] >= minimum){
                cout<<(minimum-1)<<" ";
            }
            
        }
        cout<<endl;
        
    }
}