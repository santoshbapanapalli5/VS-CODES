#include <iostream>
#include <vector>
using namespace std;

bool isValid(vector<int> &arr, int n, int m, int maxAllowed){
int students = 1;
int currentPages = 0;

for(int i = 0; i < n; i++){
    if(arr[i] > maxAllowed)return false;
    
    if(currentPages + arr[i] <= maxAllowed){
        currentPages += arr[i];
    }
    else{
        students++;
        currentPages = arr[i];
    }
}
return students > m?false:true;
}

int allocateBooks(vector<int> &arr, int n, int m){
if(m > n)return -1;

int sum = 0;
int maxVal = 0;
for(int x : arr){
    sum += x;
}

int start = 0,end = sum;
int ans = -1;

while(start <= end){
    int mid = start + (end - start) / 2;

    if(isValid(arr, n, m, mid)){
        ans = mid;
        end = mid - 1;
    }
    else{
        start = mid + 1;
    }
}
return ans;
}

int main() {
vector<int> arr = {10,20,30,40};
int n = 4, m = 2;
cout << "Minimum possible maximum pages: " << allocateBooks(arr, n, m) << endl;
return 0;
}