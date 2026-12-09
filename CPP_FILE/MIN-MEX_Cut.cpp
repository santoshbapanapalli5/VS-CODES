#include <iostream>
#include <string>
using namespace std;
int main() {
    int t;
    cin >> t;
    for (int i = 0; i < t; i++) {
        string str;
        cin >> str;
        int blocks = 0;
        int j = 0;
        while (str[j] != '\0') {
            if (str[j] == '0' && (j == 0 || str[j - 1] == '1')) {
                blocks++;
            }
            j++;
        }
        if (blocks == 0) {
            cout << "0" << endl;
        } else if (blocks == 1) {
            cout << "1" << endl;
        } else {
            cout << "2" << endl;
        }
    }
    return 0;
}
