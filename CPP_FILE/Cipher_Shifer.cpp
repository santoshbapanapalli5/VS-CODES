#include <iostream>
#include <string>
using namespace std;
int main(){
    int n;
    cin>>n;
    string a;
    int size;
    for(int j = 0;j < n;j++){
    cin>>size;
    cin>>a;
    char temp = a[0];
    int length = a.length();
    for(int i = 1;i < length;i++){
        if(a[i] == temp){
            cout<<temp;
            if(i < length -1){
            temp = a[i+1];
            i = i + 1;
        }
        }
    }
    cout<<endl;
}
}