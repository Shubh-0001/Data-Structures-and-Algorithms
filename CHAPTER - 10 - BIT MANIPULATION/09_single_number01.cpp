#include<iostream>
#include<vector>
using namespace std;

int singlenumber(vector<int>&nums){
    int xr =0;
    for(int i = 0 ; i < nums.size() ; i++){
        xr = xr^nums[i];
    }
    return xr;
}

int main(){
    vector<int> nums = {1,2,3,2,1,4,4};
    cout<<singlenumber(nums);
    return 0;
}