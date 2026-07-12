#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int sum(vector<int> &nums){
 int sum_of_array = 0;
 for(int i = 0 ; i < nums.size() ; i++){
    sum_of_array+=nums[i];
 }
 return sum_of_array;
}
int count(vector<int> &nums , int mid ){
    int no_student = 1;
    int pages_student_have = 0;
    for(int i = 0 ; i < nums.size() ; i++){
        if(pages_student_have+nums[i]<=mid){
            pages_student_have+= nums[i];
        }
        else{
            no_student++;
            pages_student_have=nums[i];
        }
    }
    return no_student;
}
int min_max(vector<int> &nums , int k){
    int low = *max_element(nums.begin(), nums.end());
    int high = sum(nums);
    int ans = -1;
    if(k>nums.size()) return -1;
    while(low<=high){
        int mid = (low +high)/2;
        int check = count(nums , mid);
        if(check<=k) {
            ans = mid;
            high = mid -1;
        }
        else low = mid +1; 
        
    }
    return ans;
}
int main(){
    vector<int> nums = {25,46,28,49,24};
    int students = 3;
    cout<<min_max(nums , students);
    return 0;
}