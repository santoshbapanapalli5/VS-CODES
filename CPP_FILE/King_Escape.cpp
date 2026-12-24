#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int ax,ay,bx,by,cx,cy;
    cin>>ax>>ay>>bx>>by>>cx>>cy;
    bool ans = false;
    if(((bx < ax && cx < ax) || (bx > ax && cx > ax)) && ((by < ay && cy < ay) || (by > ay && cy > ay))){
        ans = true;
    }
    if(ans){
        cout<<"YES"<<endl;
    }
    else{
        cout<<"NO"<<endl;
    }
}