#include <iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int size;
        cin>>size;
        int a[size],b[size];
        for(int j = 0;j < size;j++){
            cin>>a[j];
        }
        for(int j = 0;j < size;j++){
            cin>>b[j];
        }
        int k = 0;
        while(k < size){
            for(long long j = k;j < size;j++){
                if(a[j] < a[k] && b[j] < b[k]){
                    swap(a[k],a[j]);
                    swap(b[k],b[j]);
                }
            }
            k++;
        }
        for(int j = 0;j < size;j++){
            cout<<a[j]<<" ";
        }
        cout<<endl;
        for(int j = 0;j < size;j++){
            cout<<b[j]<<" ";
        }
        cout<<endl;
    }
}