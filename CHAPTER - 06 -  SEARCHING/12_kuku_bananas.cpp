#include<iostream>
#include<vector>
using namespace std;

int total_hours(vector<int> &nums , int mid){
    int hours = 0 ;
    for(int i = 0 ; i < nums.size(); i++){
        if(nums[i]%mid==0) hours = hours+(nums[i]/mid);
        else hours = hours + (nums[i]/mid)+1;
    }
    return hours;
}
int kuku_banana(vector<int> &nums , int target){
    int low = nums[0];
    int n = nums.size()-1;
    int high = nums[n];
    int ans = -1;
    while(low<=high){
        int mid = (low+high)/2;
        int hours = total_hours(nums, mid);
        if(hours<=target){
            ans=mid;
            high = mid-1;
        }
        else low = mid+1;
    }
    return ans;

}
int main(){
    vector<int> nums = {1,2,4,6,8};
    cout<<kuku_banana(nums , 9);
    return 0;
}