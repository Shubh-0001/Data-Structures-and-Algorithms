#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int sum(vector<int> &weights){
    int add = 0;
    for(int i = 0 ; i < weights.size();  i++){
        add=add+weights[i];
    }
    return add;
}
int capacity(vector<int> &weights , int mid ){
    int venue = 1;
    int sum = 0;
    for(int i = 0 ; i < weights.size() ; i++){
        if(sum + weights[i] <=mid){
            sum = sum + weights[i];
        }
        else{
            venue++;
            sum=weights[i];
        }
    }
    return venue;
}
int min_days(vector<int> &weights , int days){
    int low = 0;
    int high = sum(weights);
    int ans = -1;
    while(low<=high){
        int mid = (low+high)/2;
        int check=capacity(weights , mid);
        if(check<=days){
            ans = mid;
            high = mid -1;
        }
        else{
            low = mid+1;
        }
    }
    return ans;
}
int main(){
    vector<int>nums= {1,2,3,4,5,6,7,8,9,10};
    cout<<min_days(nums ,5);
    return 0;
}