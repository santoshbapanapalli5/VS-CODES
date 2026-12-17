#include <iostream>
#include <string>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int upper = 0,lower = 0;
        int size;
        cin>>size;
        string str;
        cin>>str;
        for(int i = 0;i < size;i++){
            if(str[i] == '-') upper++;
            else lower++;
        }
        cout<<(((upper + 1)/2)*((upper + 1)/2)*(lower))<<endl;
    }
}