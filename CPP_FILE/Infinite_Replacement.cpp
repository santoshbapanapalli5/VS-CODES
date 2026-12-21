#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        string a;
        cin>>a;
        string b;
        cin>>b;
        int as = 0,na = 0;
        int i = 0;
        while(b[i] != '\0'){
            if(b[i] == 'a'){
                as++;
            }
            else{
                na++;
            }
            i++;
        }
        if(na == 0 && as == 1){
            cout<<"1"<<endl;
        }
        else if(as != 0){
            cout<<"-1"<<endl;
        }
        else{
            cout<<(1LL << a.length())<<endl;
        }
    }
}
