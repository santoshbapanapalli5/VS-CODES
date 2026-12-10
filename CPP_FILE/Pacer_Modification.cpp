#include <iostream>
#include <algorithm>
#include <cmath>
using namespace std;

int main() {
    int t;
    cin >> t;
    for (int i = 0; i < t; i++) {
        long long n, m;
        cin >> n >> m;
        long long change_arr[n];
        long long new_position[n];
        long long ans = 0;

        for (int j = 0; j < n; j++) {
            cin >> change_arr[j];
            cin >> new_position[j];

            if (j == 0) {
                if ((change_arr[j] % 2) == (new_position[j] % 2)) {
                    ans += change_arr[j];
                } else {
                    ans += (change_arr[j] - 1);
                }
            } else {
                if (((change_arr[j] - change_arr[j - 1]) % 2) == (abs(new_position[j] - new_position[j - 1]) % 2)) {
                    ans += (change_arr[j] - change_arr[j - 1]);
                } else {
                    ans += (change_arr[j] - change_arr[j - 1] - 1);
                }
            }
        }

        long long max = *max_element(change_arr, change_arr + n);
        ans += (m - max);
        cout << ans << endl;
    }
}
