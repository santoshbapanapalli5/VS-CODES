#include <iostream>
using namespace std;
void swapmaxmin(int arr[]){
int max = arr[0];
int min = arr[0];
int maxid = 0,minid = 0;
for(int i = 0;i < 5;i++){
    if(arr[i] > max){
        max = arr[i];
        maxid = i;
    }
    if(arr[i] < min){
        min = arr[i];
        minid = i; 
    }
}
swap(arr[maxid],arr[minid]);
}
int main(){
    int arr[5] = {3,5,2,7,1};
    swapmaxmin(arr);
    for(int i = 0;i < 5;i++){
        cout << arr[i]<<" ";
    }


}