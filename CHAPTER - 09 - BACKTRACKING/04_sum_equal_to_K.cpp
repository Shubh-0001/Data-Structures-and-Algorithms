#include<iostream>
#include<vector>
using namespace std;
void subarrays(int index , vector<int> &empty , vector<int> &arr , int n , int k ,int sum){
    if(index==n ){
        if(sum==k){
        for(auto it : empty){
        cout<<it<<" ";
        }
        if(empty.size()==0){
            cout<<"{}";
        }
        cout<<endl;
     }
        return;
    }
    empty.push_back(arr[index]);
    sum = sum+arr[index];
    subarrays(index+1,empty,arr,n,k,sum);
    sum = sum - arr[index];
    empty.pop_back();
    subarrays(index+1,empty,arr,n,k,sum);
}

int main(){
    vector<int> empty;
    vector<int> arr = {3,1,2,4,5};
    int index = 0 ;
    int n = arr.size();
    int k = 5;
    int sum = 0;
    subarrays(index,empty,arr,n,k,sum);
    return 0;
}