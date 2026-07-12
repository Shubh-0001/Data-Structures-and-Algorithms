#include<iostream>
#include<stack>
#include<vector>
#include<algorithm>
using namespace std;

string remove_k_digits(string s , int k ){
    stack<char> st;
    int n = s.length();
    for(int i = 0 ; i < n ; i++){
        while(!st.empty() && k>0 && s[i]<st.top()){
            st.pop();
            k--;
        }
        st.push(s[i]);
    }
    while(!st.empty() && k>0){
        st.pop();
        k--;
    }
    if(st.empty())return "0";
    string ans = "";
    while(!st.empty()){
        ans.push_back(st.top());
        st.pop();
    }
    for(int i = 0 ; i < ans.length() ; i++){
        while(ans.back()=='0')ans.pop_back();
    }
    reverse(ans.begin(),ans.end());
    return ans;
}

int main(){
    string s = "5412000";
    string ans = remove_k_digits(s,2);
    for(auto x : ans){
        cout<<x<<" ";
    }
    return 0;
}