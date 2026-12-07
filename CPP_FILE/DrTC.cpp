#include <iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    int one = 0,zero = 0;
    int result[t];
    int n;
    int string;
    for(int i = 0;i < t;i++){
        cin>>n;
        cin>>string;
        for(int j = 0;j < n;j++){
            if(string % 10 == 1){
                one++;
            }
            else{
                zero++;
            }
            string = string/10;
        }
        result[i] = ((n*one) + (zero) - (one));
        one = 0;
        zero =0;
    }
    for(int i = 0;i < t;i++){
        cout<<result[i]<<endl;
    }
}