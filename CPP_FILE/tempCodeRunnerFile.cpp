#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(int i = 0;i < t;i++){
        long long n;
        cin>>n;
        int count = 0;
        int a = 0;
        int streak[10000];
        for(long long j = 1;j < (n/2) + 1;j++){
            if(n % j == 0){
                count++;
            }
            if(n % j != 0){
                streak[a] = count;
                count = 0;
                a++;
            }
        }
        int max = *max_element(streak,streak+a);
        cout<<max<<endl;
    }
}