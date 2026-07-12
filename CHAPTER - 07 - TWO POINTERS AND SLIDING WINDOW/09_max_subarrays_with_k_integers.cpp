#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;

int max_subarrays(vector<int> &nums , int k){
    unordered_map<int,int> map;
    int r = 0 , l = 0 , n = nums.size() , count = 0 ;
    while(r < n){
        map[nums[r]]++;
        while(map.size()>k){
            map[nums[l]]--;
            if(map[nums[l]]==0)map.erase(nums[l]);
            l++;
        }
        count+=r-l+1;
        r++;
    }
    return count;
}

int main(){
    vector<int> nums = {1,2,1,3,2,3,1,2,3};
    int k = 2;
    cout<<(max_subarrays(nums,k)-max_subarrays(nums,k-1));
    return 0;
}