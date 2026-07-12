#include<iostream>
#include<vector>
using namespace std;

int sum_binary(vector<int> &nums , int goal){
    int r = 0 , l = 0 , count = 0 , n = nums.size() , sum = 0 ;
    while(r<n){
        sum+=nums[r];
        while(sum>goal && r>=l){
            sum-=nums[l];
            l++;
        }
        count+=r-l+1;
        r++;
        
    }
    return count;
}

int main(){
    vector<int> nums = {1,1,0,0,1,0,1,0};
    int goal = 2;
    cout<<(sum_binary(nums,goal)-sum_binary(nums,goal-1));
    return 0;
}