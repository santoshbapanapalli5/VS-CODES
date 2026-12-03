#include <iostream>
using namespace std;

int sumarr(int arr[]){
    int sum = 0;
    for(int i = 0;i < 5;i++){
        sum += arr[i];
    }
    return sum;
}
int mularr(int arr[]){
    int mul = 1;
    for(int i = 0;i < 5;i++){
        mul *= arr[i];
    }
    return mul;
}


int main(){
    int arr[5] = {1,2,3,4,5};
    int sum = sumarr(arr);
    int mul = mularr(arr);
    cout << sum<<" "<<mul<<endl; 
}