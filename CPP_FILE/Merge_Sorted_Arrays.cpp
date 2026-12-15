#include <bits/stdc++.h>
using namespace std;
void ans(int *a1,float *a2,int n1,int n2){
    int i= 0,j = 0;
    for(int k = 0;k < n1 + n2;k++){
        if(i < n1 && (j >= n2 || a1[i] <= a2[j])){
            cout<<a1[i]<<" ";
            i++;
        }
        else{
            cout<<a2[j]<<" ";
            j++;
        }
    }
}
int main(){
    int a1[4] = {3,4,5,6};
    float a2[3] = {1,2,3.6};
    ans(a1,a2,sizeof(a1)/sizeof(a1[0]),sizeof(a2)/sizeof(a2[0]));
    
}