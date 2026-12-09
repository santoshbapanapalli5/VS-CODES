#include <iostream>
#include <string>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(int i = 0;i < t;i++){
        int size;
        cin>>size;
        string str;
        cin>>str;
        int count = 0;
        for(int j = 0;j < size;j++){
            if(str[j] == '.'){
                count++;
            }
        }
        int streak = 0;
        for(int j = 1;j < size - 1;j++){
            if(str[j - 1] == '.' && str[j] == '.' && str[j + 1] == '.'){
                streak++;
                if(streak == 1){
                    cout<<"2"<<endl;
                    break;
                }
            }
        }
        if(streak != 1){
            cout<<count<<endl;
        }
    }
}