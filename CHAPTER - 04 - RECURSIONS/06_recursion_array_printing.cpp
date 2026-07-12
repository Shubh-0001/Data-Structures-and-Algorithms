#include<iostream>
using namespace std;
void array(int arr[],int index , int len){
    if(index>=len){
        return ;
    }
    cout<<arr[index]<<endl;
    return array(arr,index+1,len);
}
int main(){
    int arr[5]={1,5,3,7,8};
    array(arr,0,5);
    return 0;
}