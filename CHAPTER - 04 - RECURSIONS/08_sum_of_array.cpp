#include<iostream>
using namespace std;
int sum_of_array(int *arr , int index , int len){
    if(index+1==len){
        return arr[index];
    }
    return arr[index] + sum_of_array(arr,index+1,len);
}
int main(){
    int arr[]={3,4,7,8,1,0};
    cout<<sum_of_array(arr,0,6);
    return 0;
}