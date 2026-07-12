#include<iostream>
#include<stack>
#include<vector>
#include<algorithm>
using namespace std;

vector<int> asteroidCollision(vector<int>& asteroids) {
        int n = asteroids.size();
        stack<int> st;
        vector<int>ans;
        for(int i = 0 ; i < n ; i ++){
            while(!st.empty() && (asteroids[i]<0 && st.top()>0)&& (abs(asteroids[i])>abs(st.top())))st.pop();
            if(!st.empty() && ((asteroids[i]<0 && st.top()>0)&& (abs(asteroids[i])<abs(st.top())))) continue;
            if(!st.empty() && (abs(asteroids[i]) == abs(st.top())) && (asteroids[i]<0 && st.top()>0)){
                st.pop();
                continue;
            }
            st.push(asteroids[i]);
        }
        while(!st.empty()){
            ans.push_back(st.top());
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }

int main(){
    vector<int>nums={3,5,-6,2,-1,4};
    vector<int> ans = asteroidCollision(nums);
    for(auto x :ans){
        cout<<x<<" ";
    }
    return 0;
}