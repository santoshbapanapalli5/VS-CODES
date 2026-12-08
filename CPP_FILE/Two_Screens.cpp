#include <iostream>
#include <string>
using namespace std;
int main(){
    string s,t;
    int n;
    cin>>n;
    for(int j = 0;j < n;j++){
    int common = 0;
    cin>>s;
    cin>>t;
    int size_s = s.length(),size_t = t.length();
    int minsize = min(size_s,size_t);
    for(int i = 0;i < minsize;i++){
        if(s[i] == t[i]){
            common++;
        }
        if(s[i] != t[i]){
            break;
        }
    }
    if(common > 0){
    cout<<(size_s + size_t - common + 1)<<endl;
    }
    else{
        cout<<(size_s + size_t)<<endl;
    }
}
}