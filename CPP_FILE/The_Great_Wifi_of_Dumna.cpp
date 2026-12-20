#include <iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int code;
        cin>>code;
        int first_three = 0,last_three = 0;
        for(int i = 0;i < 3;i++){
            first_three += code % 10;
            code = code / 10;
        }
        for(int i = 0;i < 3;i++){
            last_three += code % 10;
            code = code / 10;
        }
        if(first_three == last_three){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }
}