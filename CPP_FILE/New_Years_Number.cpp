#include <iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(int i = 0;i < t;i++){
        int n;
        cin>>n;
        int a = n / 2020;
        int j;
        for(j = 0;j <= a;j++){
            if((n-(j*2020)) % 2021 == 0){
                cout<<"YES"<<endl;
                break;
            }
        }
        if((n-(j*2020)) % 2021 != 0){
        cout<<"NO"<<endl;
        }
    }
}