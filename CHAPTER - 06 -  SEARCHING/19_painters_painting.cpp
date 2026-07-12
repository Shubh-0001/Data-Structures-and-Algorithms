#include<iostream>
#include<vector>
#include<algorithm>
#include<climits>
using namespace std;
int sum_of_array(vector<int> &nums){
    int sum  = 0;
    for(int i = 0 ; i< nums.size() ; i++){
        sum = sum + nums[i];
    }
    return sum;
}
int max_time(vector<int> &nums , int mid){
    int count = 1 ;
    int grouping = 0 ;
    for(int i = 0 ; i< nums.size() ; i++){
        if(grouping+nums[i]<=mid){
            grouping += nums[i];
        }
        else{
            count++;
            grouping=nums[i];
        }
    }
    return count;
}
int min_max_time(vector<int> &nums , int painter){
    int high = sum_of_array(nums);
    int low = *max_element(nums.begin(), nums.end());
    int sol = INT_MAX;
    while(low<=high){
        int mid = (low+high)/2;
        int ans = max_time(nums , mid );
        if(ans<=painter){
            high = mid-1;
            sol = min(mid,sol);
        }
        else low = mid +1;
        
    }
    return sol;
}
int main(){
    vector<int> nums = {10,20,30,40};
    int painter = 3;
    cout<<min_max_time(nums,painter);
    return 0;
}