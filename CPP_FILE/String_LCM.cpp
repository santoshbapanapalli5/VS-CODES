#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        string s,t;
        cin>>s>>t;
        int length_s = s.length(),length_t = t.length();
        int lcm_s_t = lcm(length_s,length_t);
        string a,b;
        for(int i = 0;i < lcm_s_t/length_s;i++){
            a.append(s);
        }
        for(int i = 0;i < lcm_s_t/length_t;i++){
            b.append(t);
        }
        if(a == b){
            cout<<a<<endl;
        }
        else{
            cout<<"-1"<<endl;
        }
    }
}