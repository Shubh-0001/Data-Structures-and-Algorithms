#include<iostream>
#include<vector>
using namespace std;
int search(vector<int>&v,int target){
    int n = v.size();
    int low = 0;
    int high = n;
    while(high>=low){
        int mid = (high+low)/2;
        if(target==v[mid]) return mid;
        else if(target>v[mid]) low = mid +1;
        else high = mid - 1;
    }
    return -1;
}
int main(){
    vector<int> v ={1,2,4,6,8,9,23,45,56};
    cout<<search(v,23);
    return 0;
}