#include <iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int c;
    int d = 0;
    char a[2] = {'A','B'};
    for(int i = 0;i < n;i++){
        cin>>c;
        if(c % 2 == 1){
            cout<<"NO"<<endl;
        }
        if(c % 2 == 0){
            cout<<"YES"<<endl;
            for(int j = 0;j < c/2;j++){
                cout<<a[d%2]<<a[d%2];
                d++;
            }
            cout<<endl;
        }
    }
}