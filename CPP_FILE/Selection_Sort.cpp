#include <iostream>
using namespace std;
int main(){
    int n = 5;
    int arr[n] = {3,7,1,6,2};
    for(int i = 0;i < n;i++){
        int smallest = i;
        for(int j = i + 1;j < n;j++){
            if(arr[j] < arr[smallest]){
                smallest = j;
            }
        }
        swap(arr[i],arr[smallest]);
    }
    for(int i = 0;i < n;i++){
        cout<<arr[i]<<" ";
    }
}