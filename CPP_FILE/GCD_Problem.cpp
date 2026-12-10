#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int t;
    cin >> t;
    for (int i = 0; i < t; i++) {
        long long temp;
        cin >> temp;

        if (temp % 2 == 0) {
            cout << "2" << " " << temp - 3 << " " << "1" << "\n";
        } else {
            for (long long a = 3; ; a += 2) {
                long long b = temp - 1 - a;
                if (__gcd(a, b) == 1) {
                    cout << a << " " << b << " " << "1" << "\n";
                    break;
                }
            }
        }
    }
    return 0;
}
