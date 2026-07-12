#include<iostream>
#include<vector>
using namespace std;
int search(vector<int>&v , int low , int high , int target){
    if(low>high) return -1;
    int mid = (low+high)/2;
    if(v[mid]==target)return mid;
    else if(v[mid]>target){
        return search(v,low,mid-1,target);
    }
    else{
        return search(v,mid+1,high,target);
    }
}
int main(){
    vector<int> v = {2,3,4,5,6,7,8,9,34,56,78};
    cout<<search(v,0,10,56);
    return 0;
}