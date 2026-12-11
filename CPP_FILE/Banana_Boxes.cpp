#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;
    for (int i = 0; i < t; i++) {
        int n;
        cin >> n;
        int arr[n];
        int pos[n + 1];
        for (int j = 0; j < n; j++) {
            cin >> arr[j];
            pos[arr[j]] = j + 1;
        }
        int pos_max;
        int max = n;
        long long steps = 0;
        int mon_pos = 1;
        for (int j = 0; j < n; j++) {
            pos_max = pos[max];
            if (pos_max - mon_pos > 0) {
                steps += pos_max - mon_pos;
            } else {
                steps += mon_pos - pos_max;
            }
            arr[pos_max - 1] = 0;
            mon_pos = pos_max;
            max--;
        }
        cout << steps << endl;
    }
}
