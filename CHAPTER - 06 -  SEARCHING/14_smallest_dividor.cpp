#include<iostream>
#include<vector>
#include<cmath>
#include<algorithm>
using namespace std;
int check(vector<int> &nums , int mid){
    int sum = 0;
    for(int i = 0 ; i < nums.size() ; i++){
        if(nums[i]%mid==0) sum = sum+(nums[i]/mid);
        else sum = sum + (nums[i]/mid)+1;
    }
    return sum;
}
int smallest_divisor(vector<int>&nums , int threshold){
    int low = 1 ; 
    int high = *max_element(nums.begin(), nums.end());
    int ans=-1;
    while(low<=high){
        int mid = (low+high)/2;
        int sol = check(nums,mid);
        if(sol>threshold)low = mid +1;
        else{
            ans = mid;
            high = mid-1;
        }
    }
    return ans;
}
int main(){
    vector<int> nums={1,4,7,9};
    int threshold = 6;
    cout<<smallest_divisor(nums,threshold);
    return 0;
}