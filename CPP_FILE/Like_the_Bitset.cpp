#include <iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int length,k;
        cin>>length>>k;
        string str;
        cin>>str;
        int streak = 0, max_streak = 0;
        for(int i = 0; i < length; i++){
            if(str[i] == '1'){
                streak++;
                max_streak = max(max_streak, streak);
            }
            else{
                streak = 0;
            }
        }
        if(max_streak >= k){
            cout<<"NO";
        }
        else{
            cout<<"YES"<<endl;
            int a = 1,b = length;
            for(int j = 0;j < length;j++){
                if(str[j] == '0'){
                    cout<<b--<<" ";
                }
                else{
                    cout<<a++<<" ";
                }
            }
        }
        cout<<endl;
    }
}
