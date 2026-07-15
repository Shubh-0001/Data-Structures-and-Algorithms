#include<iostream>
#include<vector>
#include<queue>
using namespace std;

vector<int> sortKsoetedArray(vector<int>&arr , int k){
    priority_queue<int , vector<int> , greater<int>> q;
    vector<int> ans;
    for(int i = 0 ; i <= k ; i++){
        q.push(arr[i]);
    }
    for(int i = k+1 ; i<arr.size() ; i ++){
        ans.push_back(q.top());
        q.pop();

        q.push(arr[i]);
    }
    while(!q.empty()){
        ans.push_back(q.top());
        q.pop();
    }
    return ans;
}

int main(){
    vector<int> arr = {6, 5, 3, 2, 8, 10, 9};
    int k = 3;
    vector<int> ans = sortKsoetedArray(arr, k);
    for(auto x : ans){
        cout<<x<<" ";
    }
    return 0;
}