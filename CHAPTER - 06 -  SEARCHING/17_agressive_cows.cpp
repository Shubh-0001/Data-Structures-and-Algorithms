#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int check(vector<int> &nums , int mid , int number){
    int count = 1;
    int ans =0;
    int i = 0;
    int j = 1;
    while(i <nums.size() && j < nums.size() &&j!=i){
        if(nums[j]-nums[i]>=mid){
            count++;
            i=j;
            j++;
        }
        else j++;
    }
    if(count>=number){
        ans = mid;
    }
    return ans;

}
int max_min(vector<int> &nums , int number){
    sort(nums.begin(),nums.end());
    int low = 1;
    int n = nums.size();
    int high = nums[n-1]-nums[0];
    while(low<=high){
        int mid = (low+high)/2;
        if(check(nums , mid , number)==mid){
            low = mid +1;
        }
        else high = mid -1;

    }
    return high;
}
int main(){
    vector<int> nums = {0,3,4,7,9,10,12};
    int number=4;
    cout<<max_min(nums , 5);
    return 0;
}