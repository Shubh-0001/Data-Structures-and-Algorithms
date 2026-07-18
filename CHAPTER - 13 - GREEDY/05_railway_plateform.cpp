#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int total_plateform(vector<int>&arr , vector<int>&dep){
    sort(arr.begin(),arr.end());
    sort(dep.begin(),dep.end());
    int plateform = 1;
    int i = 1 , j = 0;
    int result = 1;
    int n = arr.size();
    int m = dep.size();
    while(i<n && j < m){
        if(i< n && arr[i]<=dep[j]){
            plateform++;
            i++;
        }
        else{
            plateform--;
            j++;
        }
        result= max(result,plateform);
    }
    return result;
}

int main(){
    vector<int> arr = {900, 945, 955, 1100, 1500, 1800};
    vector<int> dep = {920, 1200, 1130, 1150, 1900, 2000};
    cout<<total_plateform(arr, dep);
    return 0;
}