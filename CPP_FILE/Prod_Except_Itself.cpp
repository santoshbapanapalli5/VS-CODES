#include <iostream>
using namespace std;
int main()
{
    int arr[4] = {1, 2, 0, 4};
    int prod = 1;
    int newarr[4];
    
    for(int i = 0;i < 4;i++){
        for(int j = 0;j < 4;j++){
        if(i!= j){
            prod *= arr[j];
        }
        
    }
    newarr[i] = prod;
    prod = 1;
    cout<<newarr[i]<<" ";
    }
}