#include<iostream>
#include<vector>
using namespace std;

vector<int> singlenumber(vector<int>&nums){
    int xr =0;
    for(int i = 0 ; i < nums.size() ; i++){
        xr = xr^nums[i];
    }
    int right = (xr&(xr-1))&xr;
    int b1 = 0 , b2 = 0;
    for(int i = 0 ; i < nums.size() ; i++){
        if(nums[i]& right){
            b1 = b1^nums[i];
        }
        else b2 = b2^nums[i];
    }
    return {b1,b2};
}

int main(){
    vector<int> nums = {1,2,3,2,1,4,5,4};
    vector<int> ans = singlenumber(nums);
    for(auto x : ans){
        cout<<x<<" ";
    }
    return 0;
}