#include<iostream>
using namespace std;
int main(){
    int arr[]={1,2,3,4,5,6,7,8,9,4};
    int x = arr[0] , y = arr[0] ;
    for(int i = 0 ; i <sizeof(arr)/4 ; i++){
        if(arr[i]>x){
            x=arr[i];
        }
    }
    for(int i = 0 ; i <sizeof(arr)/4 ; i++){
        if(arr[i]>y && arr[i]!=x){
            y=arr[i];
        }
    }
    cout<<y<<endl;
    return 0;
}