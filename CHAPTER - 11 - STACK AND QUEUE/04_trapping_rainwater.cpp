#include<iostream>
#include<stack>
#include<vector>
#include<algorithm>
using namespace std;

int totalwater(vector<int>&nums){
    int n = nums.size();
    int left_max = 0;
    int right_max = 0;
    int left = 0;
    int right = n-1;
    int total = 0;
    while(left<right){
        if(nums[left]<nums[right]){
            if(left_max > nums[left]){
                total+=left_max-nums[left];
            }
            else {
                left_max=nums[left];
            }
            left++;
        }
        else{
            if(right_max>nums[right]){
                total+=right_max-nums[right];
            }
            else{
                right_max=nums[right];
            }
            right--;
        }
    }
    return total;
}

int main(){
    vector<int> height ={1,4,5,3,6,7,2,3,4};
    cout<<totalwater(height);
    return 0;
}