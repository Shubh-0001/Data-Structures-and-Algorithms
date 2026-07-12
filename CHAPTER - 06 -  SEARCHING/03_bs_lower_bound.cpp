#include<iostream>
#include<vector>
using namespace std;

int lower_bound(vector<int>&v ,int target , int low , int high){
    int n = v.size();
    while(high>=low){
    int mid = (low+high)/2;
    if(v[mid]>=target){
        n=mid;
        high=mid -1;
    }
    else{
        low=mid+1;
    }
    }
    return n;
    
}

int main(){
    vector<int> v = {1,2,3,4,6,7,8,9,11,14};
    cout<<lower_bound(v,10,0,9);
    return 0;
}