#include<iostream>
using namespace std;
bool check(int *arr , int n , int x , int i){
    if(arr[i]==x)return true;
    if(i==n)return false;
    return check(arr , n , x , i+1);
}
int main(){
    int arr[]={1,4,7,9,5};
    int x;
    cout<<"enter the value of x"<<endl;
    cin>>x;
    cout<<check(arr, 5 , x , 0);
    return 0;
}