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

vector<int> findnge(vector<int>&nums){
    int n = nums.size();
    vector<int> nge(n);
    stack<int> st;
    for(int i = n-1; i>=0 ; i--){
        while(!st.empty() && nums[st.top()]<=nums[i]){
            st.pop();
        }
        if(st.empty())nge[i]=n;
        else nge[i]=st.top();
        st.push(i);
    }
    return nge;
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

vector<int> findpgee(vector<int>&nums){
    int n = nums.size();
    vector<int> nge(n);
    stack<int> st;
    for(int i = 0; i<n ; i++){
        while(!st.empty() && nums[st.top()]<nums[i]){
            st.pop();
        }
        if(st.empty())nge[i]=-1;
        else nge[i]=st.top();
        st.push(i);
    }
    return nge;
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

int maximum_subarray_sum(vector<int>&nums){
    int n = nums.size();
    vector<int> nge = findnge(nums);
    vector<int> pgee= findpgee(nums);
    int total = 0;
    for(int i = 0 ; i  < n ; i++){
        int right = nge[i] - i ;
        int left = i - pgee[i];
        total+=right*left*nums[i];
    }
    return total;
}


int main(){
    vector<int> nums = {4,-2,-3,4,1};
    cout<<(maximum_subarray_sum(nums)-minimum_subarray_sum(nums));
    return 0;
}