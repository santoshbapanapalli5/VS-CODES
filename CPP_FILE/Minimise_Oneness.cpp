#include <iostream>
#include <cmath>
using namespace std;
int main(){
    int n;
    cin>>n;
    int size;
    for(int i = 0;i < n;i++){
        cin>>size;
        int limit = min(size, 1000);
        double a = pow(2,limit) + 1;
        int b = 0;
        for(int j = 0;j <= limit + 1;j++){
            if(pow(2,j) > a){
                b = size - (limit - (j - 2));
                break;
            }
        }
        for(int j = 0;j < b;j++){
            cout<<"0";
        }
        for(int j = 0;j < size - b;j++){
            cout<<"1";
        }
        cout<<endl;
    }
}
