#include <iostream>
#include <algorithm>
using namespace std;
int main(){
    int n;
    cin>>n;
    int a;
    int max,min;
    for(int i = 0;i < n;i++){
        cin>>a;
        int arr[a];
        for(int j = 0;j < a;j++){
            cin>>arr[j];
        }
        max = *max_element(arr,arr + a);
        min = *min_element(arr,arr + a);
        cout<<(max - min)<<endl;
    }
}