#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int>nums = {1,1,2,2,3,3,4,4,5,5,6,7,7};
    int low = 1;
    int high = nums.size()-2;
    if(nums.size()==1)cout<<nums[0];
    else if(nums[low]!=nums[low-1])cout<<nums[low-1];
    else if(nums[high]!=nums[high+1])cout<<nums[high+1];
    while(low<=high){
        int mid = (low+high)/2;
        if(nums[mid]!=nums[mid-1]&&nums[mid]!=nums[mid+1]){
            cout<<nums[mid];
            break;
        }
        else if(nums[mid]==nums[mid-1] && (mid-1)%2==0)low = mid+1;
        else if(nums[mid]==nums[mid-1] && (mid-1)%2!=0)high = mid-1;
        else if(nums[mid]==nums[mid+1] && (mid+1)%2!=0)low = mid+1;
        else if(nums[mid]==nums[mid+1] && (mid+1)%2==0)high = mid-1;
    }
    return 0;
}