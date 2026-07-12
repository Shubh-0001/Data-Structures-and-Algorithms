#include<iostream>
#include<vector>
using namespace std;

int singlenumber(vector<int>&nums){
    int n = nums.size();
    int ones = 0 , twos = 0;
    for(int i = 0 ; i< n ; i++){
        ones = (ones^nums[i])&(~twos);
        twos = (twos^nums[i])&(~ones);
    }
    return ones;
}

int main(){
    vector<int> nums = {1,2,2,3,2,1,1,4,4,4};
    cout<<singlenumber(nums);
    return 0;
}