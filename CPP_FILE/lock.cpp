#include <iostream>
using namespace std;
int main() {
    int n;
    cin >> n;
    string present, pass;
    cin >> present >> pass;
    int count = 0;
    for (int i = 0; i < n; i++) {
        int diff = present[i] - pass[i];
        if (diff < 0) {
            diff = -diff;
        }
        if (diff > 5) {
            diff = 10 - diff;
        }
        count += diff;
    }
    cout << count;      
    return 0;
}
