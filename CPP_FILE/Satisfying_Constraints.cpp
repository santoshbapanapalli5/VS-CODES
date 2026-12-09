#include <iostream>
#include <algorithm>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(int i = 0;i < t;i++){
        int size;
        cin>>size;
        int l = 0,g = 0,c = 0;
        long long con[size],comm[size],greater[size],lower[size];
        for(int j = 0;j < size;j++){
            cin>>con[j];
            if(con[j] == 1){
                cin>>lower[l];
                l++;
            }
            if(con[j] == 2){
                cin>>greater[g];
                g++;
            }if(con[j] == 3){
                cin>>comm[c];
                c++;
            }
        }
        long long high,low,common = 0;
        low = *max_element(lower,lower + l);
        high = *min_element(greater,greater + g);
        if(low > high){
            cout<<0<<endl;
        } 
        else {
            for(int j = 0;j < c;j++){
                if(comm[j] >= low && comm[j] <= high){
                    common++;
                }
            }
            cout<<(high - low + 1 - common)<<endl;
        }
    }
}
