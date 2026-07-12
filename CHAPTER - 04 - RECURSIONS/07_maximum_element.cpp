#include<iostream>
using namespace std;
int max_element(int arr[],int index,int len){
    if(index+1==len){
        return arr[index];
    }
    return max(arr[index],max_element(arr,index+1,len));
}
int main(){
    int arr[]={3,5,8,4,9,0,1};
    cout<<max_element(arr,0,7);
    return 0;
}