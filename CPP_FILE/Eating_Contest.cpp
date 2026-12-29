#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long rows,coloumns;
        cin>>rows>>coloumns;
        long long x,y;
        cin>>x>>y;
        if(x == 1 || x == rows || y == 1 || y == coloumns){
            cout<<"Alice"<<endl;
        }
        else{
            if((rows * coloumns) % 2 == 0){
                cout<<"Alice"<<endl;
            }
            else{
                cout<<"Bob"<<endl;
            }
        }
    }
    return 0;
}
