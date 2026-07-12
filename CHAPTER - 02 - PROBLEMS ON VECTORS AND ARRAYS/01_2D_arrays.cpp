#include<iostream>
using namespace std;
int main(){
    int arr[3][4];
    for(int i = 0 ; i < 3 ; i++){
        for(int j = 0 ; j < 4 ; j++){
            cout<<"enter the element in arr["<<i<<"]"<<"["<<j<<"]"<<" ";
            cin>>arr[i][j];
        }
    }
    for(int i = 0 ; i < 3 ; i++){
        for(int j = 0 ; j < 4 ; j++){
            cout<<"the value of arr["<<i<<"]"<<"["<<j<<"]"<<" is "<<arr[i][j]<<endl;
        }
    }
    return 0;
}