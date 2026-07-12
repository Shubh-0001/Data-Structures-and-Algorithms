#include<iostream>
#include<stack>
#include<vector>
#include<algorithm>
using namespace std;

vector<int> findnse(vector<int>&nums){
    stack<int>st;
    int n = nums.size();
    vector<int> nse(n);
    for(int i = n - 1; i>=0 ; i--){
        while(!st.empty() && (nums[st.top()]>=nums[i])){
            st.pop();
        }
        nse[i]=st.empty()?n : st.top();
        st.push(i);
    }
    return nse;
}

vector<int> findpsee(vector<int>&arr){
    int n = arr.size();
    vector<int> psee(n);
    stack<int> st;
    for(int i = 0 ; i < n ; i++){
        while(!st.empty() && arr[st.top()]>=arr[i]){
            st.pop();
        }
        psee[i]=st.empty()?-1:st.top();
        st.push(i);
    }
    return psee;
}

    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size();
        vector<int> nse = findnse(heights);
        vector<int> psee = findpsee(heights);
        int ans = 0;
        for(int i = 0 ; i < n ; i++){
            int right = nse[i]-i;
            int left = i-psee[i]-1;
            int area = ((right + left)*heights[i]);
            ans = max(ans , area);
        }
        return ans;
    }

int main(){
    vector<int> nums = {1,3,5,6,7,8,3,4};
    cout<<largestRectangleArea(nums);
    return 0;
}