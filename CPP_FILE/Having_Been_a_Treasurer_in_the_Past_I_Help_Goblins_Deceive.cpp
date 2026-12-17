#include <iostream>
#include <string>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long upper = 0,lower = 0;
        long long size;
        cin>>size;
        string str;
        cin>>str;
        for(long long i = 0;i < size;i++){
            if(str[i] == '-') upper++;
            else lower++;
        }
        if(upper == 1) cout<<"0"<<endl;
        else cout<<(((upper + 1)/2)*((upper)/2)*(lower))<<endl;
    }
}