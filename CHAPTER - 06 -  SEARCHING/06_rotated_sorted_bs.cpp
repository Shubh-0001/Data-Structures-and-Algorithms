#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v={7,8,9,1,2,3,4,5,6};
    int target = 5;
    int low = 0 ;
    int high = v.size()-1;
    while(low<=high){
        int mid= (low+high)/2;
        if(v[mid]==target){
            cout<<mid;
            break;
        }
        else if(v[low]<v[mid]){
            if(v[low]<=target && target<=v[mid]) high = mid - 1;
            else low = mid +1;
        }
        else{
            if(target<=v[high]&& target>=v[mid]) low = mid +1;
            else high = mid -1;
        }
    }
    return 0;
}