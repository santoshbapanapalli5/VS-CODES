#include <iostream>
#include <string>
using namespace std;
int answer(string s) {
    int length = s.length();
    int firstA = -1;
    int lastB = -1;
    for(int i = 0; i < length; i++){
        if(s[i] == 'A' && firstA == -1){
            firstA = i;
        }
        if(s[i] == 'B'){
            lastB = i;    
        }
    }

    if(firstA != -1 && lastB != -1 && firstA < lastB){
        return lastB - firstA;
    }
    return 0;
}

int main() {
    int t;
    cin >> t;
    int n;
    string s;
    for(int i = 0;i < t;i++) {
        cin>>n>>s;
        int a = answer(s);
        cout<<a<<endl;
    }
    return 0;
}
