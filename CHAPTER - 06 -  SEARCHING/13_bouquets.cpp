#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int bloom(vector<int> &nums , int days , int flowers , int boquests){
    int count = 0;
    int boq = 0;
    for(int i = 0 ; i < nums.size() ; i++){
        if(nums[i]<=days){
            count++;
            if(count==flowers){
                boq++;
                count=0;
            }
        }
        else{
            count=0;
        }
    }
    return boq;
}
int search(vector<int> &nums, int flowers , int boquests){
    int n = nums.size()-1;
    int low = 0;
    int high = *max_element(nums.begin(), nums.end());
    int answer ;
    int solution = -1;
    while(low<=high){
        int days = (low+high)/2;
        answer=bloom(nums,days,flowers,boquests);
        if(answer>=boquests){
            solution=days;
            high=days-1;
        }
        else{
            low = days+1;
        }
    }
    return solution;

}
int main(){
    vector<int> nums = {7,7,7,10,11,11,13,14};
    cout<<search(nums,3,2);
    return 0;
}