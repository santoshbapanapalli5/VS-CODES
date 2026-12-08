#include <iostream>
#include <string>
using namespace std;
int main(){
    int n;
    cin>>n;
    string s;
    for(int i = 0;i < n;i++){
        int size;
        cin>>size;
        int zero = 0;
        int displaced = 0;
        cin>>s;
        for(int j = 0;j < size;j++){
            if(s[j] == '0'){
                zero++;
            }
        }
        for(int j = 0;j < zero;j++){
            if(s[j] == '1'){
                displaced++;
            }
        }
        cout<<displaced<<endl;
        
    }
}