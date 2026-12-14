#include <bits/stdc++.h>
using namespace std;
bool ispossible(vector<int> &arr,int n,int c,int minalloweddistance){
    int cows = 1,laststallpos = arr[0];
    for(int i = 0;i < n;i++){
        if(arr[i] - laststallpos >= minalloweddistance){
            cows++;
            laststallpos = arr[i];
        }
        if(cows == c){
            return true;
        }
    }
    return false;
}
int getdistance(vector<int> &arr,int n,int c){
    sort(arr.begin(),arr.end());
    int st = 1,ans = -1,end = arr[n-1] - arr[0];
    while(st <= end){
        int mid = st + (end - st)/2;
        if(ispossible(arr,n,c,mid)){
            ans = mid;
            st = mid + 1;
        }
        else{
            end = mid - 1;
        }
    }
    return ans;
}
int main(){
    int n = 5,c =3;
    vector <int> arr = {1,2,4,8,9};
    cout<<getdistance(arr,n,c);
}