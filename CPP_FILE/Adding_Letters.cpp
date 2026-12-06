#include <iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int first,second;
    for(int j = 0;j < n;j++){
    cin>>first;
    char a[first];
    for(int i =0;i < first;i++){
        cin>>a[i];
    }
    cin>>second;
    char b[second];
    for(int i =0;i < second;i++){
        cin>>b[i];
    }
    char order[second];
    for(int i =0;i < second;i++){
        cin>>order[i];
    }
    char temp[second + first];
    for(int i = 0;i < first;i++){
        temp[i] = a[i];
    }
    int count= 0;
    for(int i = 0;i <second;i++){
        if(order[i] == 'D'){
            temp[first + count] = b[i];
            count++;
        }
    }

    count = 0;
    char result[first + second];
    for(int i = 0;i < second;i++){
        if(order[second - i -1] == 'V'){
            result[count] = b[second -i -1 ];
            count++;
        }
        
    }
    for(int i = count;i <= first+second;i++){
        result[i] = temp[i - count];
    }
    for(int i = 0;i < first+second;i++){
        cout<<result[i];
    }
    cout<<endl;
}
}