#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int piles;
        cin>>piles;
        vector<int> vec(piles);
        for(int i = 0;i < piles;i++){
            cin>>vec[i];
        }
        if(piles % 2 != 0){
            cout<<"Mike"<<endl;
        }
        else{
            int index = 0;
            for(int i = 0;i < piles;i++){
                if(vec[i] < vec[index]){
                    index = i;
                }   
            }
            if(index % 2 == 0){
                cout<<"Joe"<<endl;
            }
            else{
                cout<<"Mike"<<endl;
            }
        }
    }
}