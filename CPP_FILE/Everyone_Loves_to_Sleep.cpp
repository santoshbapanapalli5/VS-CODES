#include <iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,H,M;
        cin>>n>>H>>M;

        int bed_time = H * 60 + M;
        int min_sleep = 1440;

        for(int i = 0;i < n;i++){
            int h,m;
            cin>>h>>m;

            int alarm_time = h * 60 + m;
            int sleep;

            if(alarm_time >= bed_time){
                sleep = alarm_time - bed_time;
            }
            else{
                sleep = (1440 - bed_time) + alarm_time;
            }

            if(sleep < min_sleep){
                min_sleep = sleep;
            }
        }
        cout<<min_sleep/60<<" "<<min_sleep%60<<endl;
    }
    return 0;
}
