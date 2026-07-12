#include<iostream>
#include<vector>
using namespace std;
void solve(int index , int k , int n , vector<int>&arr , vector<int>&temp , vector<vector<int>>&ans){
    
    if(n==0 && temp.size()==k){
        ans.push_back(temp);
        return;
    }
    if(index==arr.size())return;
    if(temp.size()>k || n<0) return;

    temp.push_back(arr[index]);
    solve(index+1 , k , n - arr[index] , arr , temp , ans);
    temp.pop_back();

    solve(index +1 , k , n , arr , temp , ans);
    return ;
}

int main(){
    vector<int> temp ;
    vector<vector<int>> ans;
    vector<int> arr = {1,2,3,4,5,6,7,8,9};
    int k = 3;
    int n = 7;
    solve(0,k,n,arr,temp,ans);
    for (auto &row : ans) {
    for (auto &x : row) {
        cout << x << " ";
    }
    cout << "\n";
}
    return 0;
}