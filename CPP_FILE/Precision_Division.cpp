#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    long long num, divisor;
    cin >> num >> divisor;

    long double result = (long double)num / divisor;
    cout << fixed << setprecision(2) << result;

    return 0;
}
