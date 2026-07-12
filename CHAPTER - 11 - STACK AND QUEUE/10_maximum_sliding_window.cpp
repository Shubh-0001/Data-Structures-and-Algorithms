#include<iostream>
#include<stack>
#include<vector>
#include<algorithm>
#include<deque>
using namespace std;

vector<int> max_sliding(vector<int>&nums , int k ){
    int n = nums.size();
    deque<int> dq;
    vector<int> ans;
    for(int i = 0 ; i < n ; i++){
        while(!dq.empty() && dq.front()<=i-k)dq.pop_front();
        while(!dq.empty() && nums[dq.back()]<nums[i])dq.pop_back();
        dq.push_back(i);

        if(i>=k-1){
            ans.push_back(nums[dq.front()]);
        }
    }
    return ans;
}

int main(){
    vector<int> nums = {2,0,3,4,2,1,5,7,9,1,0,3};
    vector<int> ans = max_sliding(nums , 3);
    for(auto x : ans){
        cout<<x<<" ";
    }
    return 0;
}