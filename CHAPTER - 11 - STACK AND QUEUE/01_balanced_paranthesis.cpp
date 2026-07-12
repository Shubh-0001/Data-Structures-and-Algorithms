#include<iostream>
#include<stack>
#include<string>
using namespace std;

bool check_parenthesis(string s){
    stack<int>st;
    int n = s.length();
    int i =0;
    while(i<n){
        if(s[i]=='(' || s[i]=='{' || s[i]=='['){
            st.push(s[i]);
        }
        else{
        if(st.empty())return false;
        char ch = st.top();
        st.pop();
        if((s[i]==')' && ch=='(') || (s[i]=='}' && ch=='{') || (s[i]==']' && ch=='['));
        else return false;
        }
        i++;
    }
    return true;
}

int main(){
    string s = "({{[]}}){()}}";
    cout<<check_parenthesis(s);
    return 0;
}