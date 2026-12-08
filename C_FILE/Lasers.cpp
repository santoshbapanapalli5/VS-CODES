#include <iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(int i = 0;i < t;i++){
        int n,m,x,y;
        cin>>n>>m>>x>>y;
        int h[n],v[m];
        for(int j = 0;j < n;j++){
            cin>>h[j];
        }
        for(int j = 0;j < m;j++){
            cin>>v[j];
        }
        cout<<n+m<<endl;
    }
}