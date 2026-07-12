#include<iostream>
#include<vector>
using namespace std;

void subarrays(int index , vector<int> &empty , vector<int> &arr , int n ,int sum){
    if(index>=n){
        cout<<sum<<" ";
        cout<<endl;
        return;
    }
    subarrays(index+1,empty,arr,n,sum+arr[index]);
    subarrays(index+1,empty,arr,n,sum);
}

int main(){
    vector<int> empty;
    vector<int> arr = {1,2,3};
    int index = 0 ;
    int n = arr.size();
    subarrays(index,empty,arr,n,0);
    return 0;
}