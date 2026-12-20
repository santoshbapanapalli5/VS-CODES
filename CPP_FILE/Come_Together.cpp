#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int ax,ay,bx,by,cx,cy;
        cin>>ax>>ay>>bx>>by>>cx>>cy;
        int a = 0,b = 0;
        if((bx > ax && cx > ax) || (bx < ax && cx < ax)){
            a = min(abs(bx - ax),abs(cx - ax));
        }
        if((by > ay && cy > ay) || (by < ay && cy < ay)){
            b = min(abs(by - ay),abs(cy - ay));
        }
        int steps = a + b + 1;
        cout<<steps<<endl;
    }
    return 0;
}
