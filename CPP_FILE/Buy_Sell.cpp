#include <iostream>
using namespace std;
int main(){
    int arr[6]={7,1,5,3,6,4};
    int maxpro = 0,buy = 0,sell =0;
    for(int i=0;i<6;i++){
        for(int j=i;j<6;j++){
            buy = arr[i];
            sell = arr[j];
            if((sell - buy) > maxpro){
                maxpro = sell-buy;
            }
        }
    }
    cout<<maxpro;
}