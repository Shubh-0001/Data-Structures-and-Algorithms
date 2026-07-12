#include<iostream>
#include<vector>
using namespace std;
int first_occur(vector<int>&v , int target ){
    int ans1 = -1;
    int low = 0 ;
    int high = v.size()-1;
    while(low<=high){
        int mid = (low+high)/2;
        if(v[mid]==target){
            ans1=mid;
            high = mid -1;
        }
        else if(v[mid]<target) low = mid +1;
        else high = mid - 1;

    }
    return ans1;
}
int last_occur(vector<int> &v , int target){
    int ans2 = -1;
    int low =0;
    int high = v.size()-1;
    while(low<=high){
        int mid = (low+high)/2;
        if(v[mid]==target){
            ans2 = mid;
            low = mid+1;
        }
        else if(v[mid]>target) high = mid -1;
        else low = mid+1;
    }
    return ans2;
}
int main(){
    vector<int> v = {1,2,3,4,4,4,5,5,6,6,6,7};
    int a = first_occur(v,4);
    if(a==v.size() || v[a]!=4) return (-1,-1);
    int b = last_occur(v,4);
    cout<<a<<" "<<b;
    return 0;
}