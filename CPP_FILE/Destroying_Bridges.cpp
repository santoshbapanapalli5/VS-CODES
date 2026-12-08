#include <iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(int i = 0;i < t;i++){
        int n,k;
        cin>>n;
        cin>>k;
        if(k >= n - 1){
            cout<<"1"<<endl;
        }
        else{
            cout<<n<<endl;
        }
    }
}