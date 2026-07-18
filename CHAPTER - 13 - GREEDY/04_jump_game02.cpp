#include<iostream>
#include<vector>
using namespace std;

int jump_game(vector<int>&nums){
    int r = 0 ,  l = 0 , jump = 0;
    int n = nums.size();
    while(r<n-1){
        int furthest = 0;
        for(int i = l ; i <=r ; i++){
            furthest = max(furthest,i+nums[i]);
        }
        l = r+1;
        r = furthest;
        jump++;
    }
    return jump;
}

int main(){
    vector<int> nums = {2,3,1,1,4};
    cout<<jump_game(nums);
    return 0;
}