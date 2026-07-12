#include<iostream>
#include<vector>
#include<limits.h>
using namespace std;
int main(){
    vector<int> v = {3,3,1,3};
    int min = INT_MAX;
    int low = 0;
    int high = v.size()-1;
    while(low<=high){
        int mid = (low+high)/2;
        if(v[high]>=v[mid]){
            if(v[mid]<min)min = v[mid];
            high = mid -1 ;
        }
        else {
            if(v[low]<min) min = v[low];
            low = mid +1 ;
        }
    }
    cout<<min;
    return 0;
}