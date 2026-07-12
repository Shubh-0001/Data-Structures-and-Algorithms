#include<iostream>
#include<vector>
using namespace std;
int peak_element(vector<int> &nums){
    int low = 1;
    int high = nums.size()-2;
    if(nums[low-1]>nums[low]) return nums[low-1];
    else if(nums[high+1]>nums[high])return nums[high+1];
    while(low<=high){
        int mid= (low+high)/2;
        if(nums[mid]>nums[mid+1] && nums[mid]>nums[mid-1]){
            return nums[mid];
        }
        else if(nums[mid]<nums[mid+1])low = mid+1;
        else high = mid-1;
    }
    return -1;
}
int main(){
    vector<int> nums = {1,2,3,4,5,6,7,8,9,10,11,12,6,3};
    cout<<peak_element(nums);
    return 0;
}