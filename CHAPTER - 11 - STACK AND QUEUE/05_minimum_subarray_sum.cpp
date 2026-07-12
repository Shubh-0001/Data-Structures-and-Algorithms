#include<iostream>
#include<stack>
#include<vector>
#include<algorithm>
using namespace std;

vector<int> findnse(vector<int>&nums){
    int n = nums.size();
    vector<int> nse(n);
    stack<int> st;
    for(int i = n-1; i>=0 ; i--){
        while(!st.empty() && nums[st.top()]>=nums[i]){
            st.pop();
        }
        if(st.empty())nse[i]=n;
        else nse[i]=st.top();
        st.push(i);
    }
    return nse;
}

vector<int> findpsee(vector<int>&nums){
    int n = nums.size();
    vector<int>psee(n);
    stack<int> st;
    for(int i = 0 ; i < n ; i++){
        while(!st.empty() && nums[st.top()]>nums[i]){
            st.pop();
        }
        if(st.empty())psee[i]=-1;
        else psee[i]=st.top();
        st.push(i);
    }
    return psee;
}

int minimum_subarray_sum(vector<int>&nums){
    int n = nums.size();
    vector<int> nse = findnse(nums);
    vector<int> psee= findpsee(nums);
    int total = 0;
    for(int i = 0 ; i  < n ; i++){
        int right = nse[i] - i ;
        int left = i - psee[i];
        total+=right*left*nums[i];
    }
    return total;
}

int main(){
    vector<int> nums = {3, 1, 2, 5};
    cout<<minimum_subarray_sum(nums);
    return 0;
}