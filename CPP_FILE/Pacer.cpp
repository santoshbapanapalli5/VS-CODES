#include <iostream>
#include <algorithm>
using namespace std;
int main()
{
    int t;
    cin >> t;
    for (int i = 0; i < t; i++){
        int n, m;
        cin >> n >> m;
        long long initial_position[m+1];
        long long alt_position[m+1];
        for(int j = 0; j <= m; j++){
            if(j % 2 == 0){
                initial_position[j] = 0;
                alt_position[j] = 1;
            }
            else{
                initial_position[j] = 1;
                alt_position[j] = 0;
            }
        }
        int change_arr[n];
        int new_position[n];
        for(int j = 0; j < n; j++){
            cin >> change_arr[j];
            cin >> new_position[j];
            if(initial_position[change_arr[j]] != new_position[j]){
                for(int k = change_arr[j]; k <= m; k++){
                    swap(initial_position[k], alt_position[k]);
                }
            }
        }
        int max = *max_element(change_arr, change_arr + n);
        int ans = 0; 
        for(int j = 0; j < max; j++){
            if(initial_position[j + 1] - initial_position[j] == 1 || initial_position[j + 1] - initial_position[j] == -1){
                ans++;
            }
        }
        ans += (m - max);
        cout << ans << endl;
    }
}
