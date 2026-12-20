#include <iostream>
#include <numeric>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int min_lcm;
        if(n % 2 == 0){
            min_lcm = (n/2)*(n/2);
        }
        else{
            min_lcm = (n/2)*((n+1)/2);
        }
        for(int i = 1;i <= n/2;i++){
            min_lcm = min(min_lcm, lcm(i,n - i));
        }
        cout<<min_lcm<<endl;
    }
}