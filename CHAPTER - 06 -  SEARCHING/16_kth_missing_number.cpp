#include<iostream>
#include<vector>
using namespace std;
int missing_number(vector<int> &nums , int k){
    int low = 0;
    int high = nums.size()-1;
    while(low<=high){
        int mid = (low+high)/2;
        int miss = nums[mid]-mid-1;
        if(miss>=k)high = mid -1;
        else low = mid+1;

    }
    int miss_high = nums[high]-high - 1;
    int ans =  nums[high]+(k-miss_high);
    return ans;
}
int main(){
    vector<int> nums = {2,3,4,7,11};
    cout<<missing_number(nums,4);
    return 0;
}