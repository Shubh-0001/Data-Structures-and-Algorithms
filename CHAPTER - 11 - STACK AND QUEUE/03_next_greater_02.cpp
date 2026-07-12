#include<iostream>
#include<stack>
#include<vector>
#include<algorithm>
using namespace std;

vector<int> nge(vector<int>&nums){
    int n = nums.size();
    vector<int> nge(n);
    stack<int> st;
    for(int i = n-1; i>=0 ; i--){
        while(!st.empty() && st.top()<=nums[i]){
            st.pop();
        }
        if(st.empty()){
            for(int j = 0 ; j < i ; j++){
                if(nums[j]>nums[i]){
                    nge[i]=nums[j];
                    break;
                }
                else{
                    nge[i]=-1;
                }
            }
        }
        else nge[i]=st.top();
        st.push(nums[i]);
    }
    return nge;
}

int main(){
    vector<int> nums = {2,3,5,1,7,6,9,15,11,13};
    vector<int> ans = nge(nums);
    for(auto x : ans){
        cout<<x<<" ";
    }
    return 0;
}