#include<iostream>
#include<vector>
#include<queue>
using namespace std;

int kth_largest(vector<int> &nums , int k){
    priority_queue<int , vector<int> , greater<int>> q;
    for(int i = 0 ; i < k ; i++){
        q.push(nums[i]);
    }
    for(int i = k ; i <nums.size() ; i++){
        if(nums[i]>q.top()){
            q.pop();
            q.push(nums[i]);
        }
    }
    return q.top();
}

int main(){
    vector<int> nums = {3,5,2,6,9,4,1,7};
    int k = 4;
    cout<<kth_largest(nums,k);
    return 0;
}