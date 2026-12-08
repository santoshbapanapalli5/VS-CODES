#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;
    for (int i = 0; i < t; i++) {
        long long temp;
        cin >> temp;
        long long sum = temp;
        
        while (temp != 0) {
            sum += temp / 2;
            temp = temp / 2;
        }
        cout << sum <<endl;
    }
    return 0;
}
