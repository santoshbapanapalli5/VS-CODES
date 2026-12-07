#include <iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    int n,a,b;
    int result[t];
    
    for(int i = 0;i < t;i++){
        cin>>n;
        cin>>a;
        cin>>b;
        
        if(n % 2 == b % 2 && (a <= b || n % 2 == a % 2)){
            result[i] = 1;
        }
        else{
            result[i] = 0;
        }
        
        if(result[i] == 1){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }
}
