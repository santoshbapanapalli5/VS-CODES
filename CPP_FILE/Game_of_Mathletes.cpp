#include <iostream>
#include <vector>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int size;
        int k;
        cin>>size;
        cin>>k;
        vector<int> vec(size);
        vector<int> rep(size + 1,0);
        for(int i = 0;i < size;i++){
            cin>>vec[i];
            rep[vec[i]]++;
        }
        int score = 0;
        for(int i = 1;i <= size;i++){
            if (k - i >= 1 && k - i <= size){
                score += min(rep[i],rep[k - i]);
            }
        }
        cout<<score/2<<endl;
    }
}