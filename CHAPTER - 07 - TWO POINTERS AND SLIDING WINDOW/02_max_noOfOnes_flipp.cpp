#include<iostream>
#include<vector>
using namespace std;

int max_ones(vector<int> &nums , int k){
    int r = 0 , l = 0 , len = 0 , count = 0 , zeros = 0 ,  ans = 0 , n = nums.size() ;
    while(r<n){
        if(nums[r]==0) zeros++;
        if(zeros<=k){
            len = r-l+1;
            ans = max(ans , len);
        }
        else{
            l++;
            if(nums[l-1]==0)zeros --;
        }
        r++;
    }
    return ans;
}

int main(){
    vector<int> nums = {1,1,1,0,0,0,1,1,1,1,0};
    int k = 2;
    cout<<max_ones(nums, k);
    return 0;
}