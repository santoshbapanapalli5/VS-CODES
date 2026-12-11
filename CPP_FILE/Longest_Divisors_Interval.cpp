#include <iostream>
using namespace std;
int main() {
    int t;
    cin>>t;
    for (int i = 0;i < t;i++){
        long long n;
        cin>>n;
        long long j = 1;
        while(n % j == 0){
            j++;
        }
        cout<<j - 1<<endl;
    }
    return 0;
}
