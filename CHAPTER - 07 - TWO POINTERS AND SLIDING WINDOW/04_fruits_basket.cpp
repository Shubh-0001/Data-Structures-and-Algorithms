#include<iostream>
#include<unordered_map>
#include<vector>
using namespace std;

int max_fruitsIn_bucket(vector<int> &nums , int k){
    unordered_map<int,int> mp;
    int r = 0 , l = 0 , max_len = 0 , n = nums.size(); 
    while(r<n){
        mp[nums[r]]++;
        if(mp.size()>k){
            mp[nums[l]]--;
            if(mp[nums[l]]==0) mp.erase(nums[l]);
            l++;
        }
        else{
            max_len = max(max_len , r-l+1);
        }
        r++;
    }
    return max_len;
}

int main(){
    vector<int> nums = {3,3,3,1,2,1,1,2,3,3,4};
    cout<<max_fruitsIn_bucket(nums,2);
    return 0;
}