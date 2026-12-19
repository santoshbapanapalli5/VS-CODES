#include <iostream>
using namespace std;
void one(){
    cout<<"1 0";
}
void two(){
    cout<<"0 1";
}
int main(){
    int t;
    cin>>t;
    while(t--){
        int rows,col;
        cin>>rows>>col;
        for(int i = 0;i < rows/2;i++){
            for(int j = 0;j < col/2;j++){
                if((i + j) % 2 == 0){
                    one();
                }
                else{
                    two();
                }
                if(j < col/2 - 1){
                    cout<<" ";
                }
            }
            cout<<endl;
            for(int j = 0;j < col/2;j++){
                if((i + j) % 2 == 0){
                    two();
                }
                else{
                    one();
                }
                if(j < col/2 - 1){
                    cout<<" ";
                }
            }
            cout<<endl;
        }
    }
}
