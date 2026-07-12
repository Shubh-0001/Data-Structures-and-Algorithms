#include<iostream>
#include<vector>
using namespace std;

void subarrays(int index , vector<int> &empty , vector<int> &arr , int n){
    if(index>=n){
        for(auto it : empty){
            cout<<it<<" ";
        }
        if(empty.size()==0){
            cout<<"{}";
        }
        cout<<endl;
        return;
    }
    empty.push_back(arr[index]);
    subarrays(index+1,empty,arr,n);
    empty.pop_back();
    subarrays(index+1,empty,arr,n);
}

int main(){
    vector<int> empty;
    vector<int> arr = {3,1,2};
    int index = 0 ;
    int n = arr.size();
    subarrays(index,empty,arr,n);
    return 0;
}