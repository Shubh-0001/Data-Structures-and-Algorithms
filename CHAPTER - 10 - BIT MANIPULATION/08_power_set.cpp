#include<iostream>
#include<vector>
using namespace std;

vector<vector<int>> powerset(vector<int>&nums){
    int n = nums.size();
    int subset = 1<<n;
    vector<vector<int>> ans ;
    for(int num = 0 ; num < subset  ; num++){
        vector<int> temp;
        for(int i = 0 ; i < n ; i++){
            if((num&(1<<i))!=0){
                temp.push_back(nums[i]);
            }
        }
        ans.push_back(temp);
    }
    return ans;
}

int main(){
    vector<int> nums = {1,2,3};
    vector<vector<int>> ans = powerset(nums);

    for (const auto &subset : ans) {
    for (int x : subset) {
        cout << x << " ";
    }
    cout << endl;
}
    return 0;
}