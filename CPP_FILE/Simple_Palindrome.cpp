#include <iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        char vowels[5] = {'a','e','i','o','u'};
        int base = n / 5;
        int rem = n % 5;
        for(int i = 0; i < 5; i++){
            int count = base;
            if(rem > 0){
                count++;
                rem--;
            }
            for(int j = 0;j < count;j++){
                cout<<vowels[i];
            }
        }
        cout<<endl;
    }
    return 0;
}
