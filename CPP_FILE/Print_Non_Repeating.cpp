#include <iostream>
using namespace std;
#include <iostream>
using namespace std;

void printNonRepeating(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        int count = 0;

        // Count how many times arr[i] appears in the whole array
        for (int j = 0; j < n; j++) {
            if(i >= j){
            if (arr[i] == arr[j]) {
                count++;
            }
        }
    }

        // Print only if it appears once
        if (count == 1) {
            cout << arr[i] << " ";
        }
    }
    cout << endl;
}

int main(){
    int arr[5] = {2,4,6,2,3};
    printNonRepeating(arr,5);
     

}