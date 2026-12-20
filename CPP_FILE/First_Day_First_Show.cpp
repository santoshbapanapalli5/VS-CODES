#include <iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int b;
        cin>>b;
        if(b < 1400){
            cout<<"Division 4"<<endl;
        }
        else if(b >= 1400 && b <= 1599){
            cout<<"Division 3"<<endl;
        }
        else if(b >= 1600 && b <= 1899){
            cout<<"Division 2"<<endl;
        }
        else{
            cout<<"Division 1"<<endl;
        }
    }
}