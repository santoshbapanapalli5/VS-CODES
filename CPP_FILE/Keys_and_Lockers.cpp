#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;
    for (int i = 0; i < t; i++) {
        int n;
        cin >> n;
        int arr[n];
        int smallest = 16;
        
        for (int j = 0; j < n; j++) {
            cin >> arr[j];
            if (arr[j] % 3 == 1 || arr[j] % 3 == 0) {
                if (arr[j] < smallest) {
                    smallest = arr[j];
                }
            }
        }
        
        if (smallest != 16) {
            cout << smallest << endl;
        } else {
            cout << "-1" << endl;
        }
    }
}
